//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
//   LEXIQUE oa_scanner
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

class ScannerFor_oa_scanner : AbstractScanner {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private let mDebug = false
  private let mVerboseDebug = false
  private var mTokenArray = [LexicalToken] ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final override func popUpDefinitionList () -> [[UInt16]] {
    return gPopUpData_oa_scanner
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final override func lineComment () -> String? {
    return gLineComment_oa_scanner
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func selectionRange (forProposedRange inProposedSelectionRange : NSRange,
                                granularity inGranularity : NSSelectionGranularity,
                                nsTextViewComputedRange inTextViewComputedRange : NSRange) -> NSRange {
    var result = inTextViewComputedRange
    switch inGranularity {
    case .selectByCharacter :
      ()
    case .selectByWord :
      var found = false
      var idx = 0
      while idx < self.mTokenArray.count, !found {
        let token = self.mTokenArray [idx]
        idx += 1
        let tokenRange = token.range
        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)
           && (tokenRange.location <= inProposedSelectionRange.location)
        if found, self.atomicSelectionFor (token: token.tokenCode) {
          result = tokenRange
        }
      }
    case .selectByParagraph :
      var found = false
      var idx = 0
      while idx < self.mTokenArray.count, !found {
        let token = self.mTokenArray [idx]
        idx += 1
        let tokenRange = token.range
        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)
           && (tokenRange.location <= inProposedSelectionRange.location)
        if found {
          result = tokenRange
        }
      }
    @unknown default:
      ()
    }
    return result
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //   Scanner
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private var mLexicalAttribute_identifierString : String = ""
  private var mLexicalAttribute_ulongValue : UInt32 = 0

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func lexiqueIdentifier () -> String { "oa_scanner" }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func terminalVocabularyCount () -> Int {
    return 24
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func styleIndexFor (token inTokenIndex : UInt16) -> UInt8 {
    let kTerminalSymbolStyles : [UInt8] = [
      0, // Default
      1, // 1 : oa_scanner_1_identifier
      4, // 2 : oa_scanner_1_literal_5F_integer
      2, // 3 : oa_scanner_1_system
      2, // 4 : oa_scanner_1_end
      2, // 5 : oa_scanner_1_task
      2, // 6 : oa_scanner_1_standard
      2, // 7 : oa_scanner_1_extended
      2, // 8 : oa_scanner_1_message
      2, // 9 : oa_scanner_1_length
      2, // 10 : oa_scanner_1_priority
      2, // 11 : oa_scanner_1_period
      2, // 12 : oa_scanner_1_offset
      2, // 13 : oa_scanner_1_on
      2, // 14 : oa_scanner_1_deadline
      2, // 15 : oa_scanner_1_duration
      2, // 16 : oa_scanner_1_processor
      2, // 17 : oa_scanner_1_can
      2, // 18 : oa_scanner_1_van
      2, // 19 : oa_scanner_1_network
      2, // 20 : oa_scanner_1_scalingfactor
      2, // 21 : oa_scanner_1_every
      3, // 22 : oa_scanner_1__2C_
      3, // 23 : oa_scanner_1__3B_
      3, // 24 : oa_scanner_1__2E__2E_
      5 // 25 : oa_scanner_2_ERROR
    ]
    return kTerminalSymbolStyles [Int (inTokenIndex)]
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func atomicSelectionFor (token inTokenIndex : UInt16) -> Bool {
    let kTerminalAtomicSelection : [Bool] = [
      false, // Default
      true, // 1 : oa_scanner_1_identifier
      true, // 2 : oa_scanner_1_literal_5F_integer
      true, // 3 : oa_scanner_1_system
      true, // 4 : oa_scanner_1_end
      true, // 5 : oa_scanner_1_task
      true, // 6 : oa_scanner_1_standard
      true, // 7 : oa_scanner_1_extended
      true, // 8 : oa_scanner_1_message
      true, // 9 : oa_scanner_1_length
      true, // 10 : oa_scanner_1_priority
      true, // 11 : oa_scanner_1_period
      true, // 12 : oa_scanner_1_offset
      true, // 13 : oa_scanner_1_on
      true, // 14 : oa_scanner_1_deadline
      true, // 15 : oa_scanner_1_duration
      true, // 16 : oa_scanner_1_processor
      true, // 17 : oa_scanner_1_can
      true, // 18 : oa_scanner_1_van
      true, // 19 : oa_scanner_1_network
      true, // 20 : oa_scanner_1_scalingfactor
      true, // 21 : oa_scanner_1_every
      true, // 22 : oa_scanner_1__2C_
      true, // 23 : oa_scanner_1__3B_
      true, // 24 : oa_scanner_1__2E__2E_
      false // 25 : oa_scanner_2_ERROR
    ]
    return kTerminalAtomicSelection [Int (inTokenIndex)]
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func indexingTitles () -> [String] {

    return []
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final var mLexicalStyleSnapShot = LexicalStyleSnapShot ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func performLexicalColoringAfterUserDefaultChange (textStorage inTextStorage : NSTextStorage) {
    if self.mDebug { Swift.print ("performLexicalColoringAfterUserDefaultChange") }
    let start = Date ()
    if stylesDidChange (&self.mLexicalStyleSnapShot) {
      let nsString = inTextStorage.string as NSString
      let fullRange = NSRange (location: 0, length: nsString.length)
    //---- Apply default attributes
      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate
      inTextStorage.delegate = nil // NSTextStorageDelegate
      inTextStorage.beginEditing ()
      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont
      inTextStorage.font = defaultFont
      let ps = NSMutableParagraphStyle ()
      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0
      let defaultAttributes : [NSAttributedString.Key : Any] = [
        .font: defaultFont,
        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),
        .paragraphStyle : ps
      ]
      inTextStorage.setAttributes (defaultAttributes, range: fullRange)
    //--- Apply styles
      for token in self.mTokenArray {
        let idx = Int (self.styleIndexFor (token: token.tokenCode))
        if idx > 0, idx < self.mLexicalStyleSnapShot.mAttributeArray.count, // §
           let attributes = self.mLexicalStyleSnapShot.mAttributeArray [idx - 1] {
          inTextStorage.addAttributes (attributes, range: token.range)
        }
      }
      inTextStorage.endEditing ()
      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate
    }
    if self.mDebug { Swift.print ("  done: \(Int (Date ().timeIntervalSince (start) * 1000.0)) ms") }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func performLexicalAnalysisAndColoring (textStorage inTextStorage : NSTextStorage,
                                                   editedRange inEditedRange : NSRange,
                                                   changeInLength inDelta : Int,
                                                   popMenuItems ioPopupMenuItems : inout [IdentifiableAttributedString]) {
    if self.mDebug { Swift.print ("performLexicalAnalysisAndColoring \(inEditedRange), delta \(inDelta), \(self.mTokenArray.count) tokens") }
    let nsString = inTextStorage.string as NSString
  //---
    var savedTokenCount = 0
    var found = false
    while savedTokenCount < self.mTokenArray.count, !found {
      if self.mTokenArray [savedTokenCount].range.upperBound < inEditedRange.location {
        savedTokenCount += 1
      }else{
        found = true
      }
    }
    if self.mDebug { Swift.print ("  savedTokenCount \(savedTokenCount), currently \(self.mTokenArray.count) tokens") }
  //--- Eliminate tokens beyond end of source string
    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {
      if self.mVerboseDebug { Swift.print ("Remove last token \(lastToken.range), beyond end") }
      _ = self.mTokenArray.removeLast ()
    }
    if self.mDebug { Swift.print ("  Eliminate token beyond end: \(self.mTokenArray.count) tokens") }
  //--- Translater les tokens suivants
    var i = savedTokenCount + 1
    while i < self.mTokenArray.count {
      let token = self.mTokenArray [i]
      let newToken = LexicalToken (
        range: NSRange (location: token.range.location + inDelta, length: token.range.length),
        tokenCode: token.tokenCode
      )
      self.mTokenArray [i] = newToken
      i += 1
    }
  //--- Eliminate tokens beyond end of source string
    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {
      if self.mVerboseDebug { Swift.print ("Remove last token \(lastToken.range), beyond end") }
      _ = self.mTokenArray.removeLast ()
    }
    if self.mDebug { Swift.print ("  Eliminate token beyond end, after delta correction: \(self.mTokenArray.count) tokens") }
  //--- Perform lexical analysis
    let start = Date ()
    if savedTokenCount == 0 {
      self.resetScannerLocation (withString: nsString)
    }else{
      self.resetScanner (
        withString: nsString,
        location: self.mTokenArray [savedTokenCount-1].range.upperBound
      )
    }
    if self.mDebug { Swift.print ("  Scanning start location: \(self.currentLocation)") }
    var stop = false
    var insertionIndex = savedTokenCount
    while self.currentLocation < nsString.length, !stop {
      let token : LexicalToken = self.parseLexicalTokenForLexicalColoring ()
      if token.tokenCode > 0 { // For eliminating separators
        if self.mVerboseDebug { Swift.print ("  -> new token \(token.range) '\(nsString.substring (with: token.range))'") }
      //--- Eliminate previous tokens before new token location
        if insertionIndex < self.mTokenArray.count,
              self.mTokenArray [insertionIndex] == token,
              token.range.location > inEditedRange.upperBound {
          if self.mVerboseDebug { Swift.print ("    stop at \(insertionIndex)") }
          stop = true
        }else{
          while insertionIndex < self.mTokenArray.count,
                self.mTokenArray [insertionIndex].range.lowerBound <= token.range.location {
            if self.mVerboseDebug { Swift.print ("    remove token \(self.mTokenArray [insertionIndex].range) at \(insertionIndex)") }
            self.mTokenArray.remove (at: insertionIndex)
          }
          if insertionIndex == self.mTokenArray.count {
            if self.mVerboseDebug { Swift.print ("    append token \(token.range) at \(insertionIndex)") }
            self.mTokenArray.append (token)
            insertionIndex += 1
          }else{
            if self.mVerboseDebug {  Swift.print ("    insert token \(token.range) at \(insertionIndex)") }
            self.mTokenArray.insert (token, at: insertionIndex)
            insertionIndex += 1
          }
        }
      }
    }
    if self.mDebug { Swift.print ("  Lexical analysis time: \(Int (Date ().timeIntervalSince (start) * 1000.0)) ms") }
  //---- Apply default attributes
    let modificationStart = min (inEditedRange.location, (savedTokenCount == 0)
      ? 0
      : self.mTokenArray [savedTokenCount - 1].range.upperBound)
    let modificationEnd = max (inEditedRange.upperBound, (insertionIndex == self.mTokenArray.count)
       ? nsString.length
       : self.mTokenArray [insertionIndex].range.upperBound
    )
    if self.mDebug { Swift.print ("  Attributes will change from char index \(modificationStart) to \(modificationEnd)") }
    let start2 = Date ()
    if modificationStart < modificationEnd {
      let modifiedRange = NSRange (location: modificationStart, length: modificationEnd - modificationStart)
      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate
      inTextStorage.delegate = nil // NSTextStorageDelegate
      inTextStorage.beginEditing ()
      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont
      let ps = NSMutableParagraphStyle ()
      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0
      let defaultAttributes : [NSAttributedString.Key : Any] = [
        .font: defaultFont,
        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),
        .paragraphStyle : ps
      ]
      if self.mVerboseDebug { Swift.print ("Apply default attributes \(modifiedRange)") }
      inTextStorage.setAttributes (defaultAttributes, range: modifiedRange)
    //--- Apply styles
      var idx = 0
      stop = false
      while idx < self.mTokenArray.count, !stop { // Apply token styles
        let token = self.mTokenArray [idx]
        idx += 1
        if token.range.lowerBound >= modifiedRange.upperBound {
          stop = true
        }else if token.range.upperBound > modifiedRange.lowerBound {
          let styleIndex = Int (self.styleIndexFor (token: token.tokenCode))
          if styleIndex > 0, styleIndex < self.mLexicalStyleSnapShot.mAttributeArray.count, // §
             let attributes = self.mLexicalStyleSnapShot.mAttributeArray [styleIndex - 1] {
            inTextStorage.addAttributes (attributes, range: token.range)
          }
        }
      }
      inTextStorage.endEditing ()
      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate
    }
    if self.mDebug { Swift.print ("  Adding attributes: \(Int (Date ().timeIntervalSince (start2) * 1000.0)) ms") }
    ioPopupMenuItems = self.updateEntryPopUpButtons (self.mTokenArray)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //   Lexical analysis
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func parseLexicalTokenForLexicalColoring () -> LexicalToken {
    var loop = true
    var scanningOk = true
    self.mLexicalAttribute_identifierString = ""
    self.mLexicalAttribute_ulongValue = 0
    var tokenCode : UInt16 = 0
    let startLocation = self.currentLocation
    if scanningOk && (self.testForInput (fromChar: 97, toChar:122) || self.testForInput (fromChar: 65, toChar:90)) {
      while (loop && scanningOk) {
        self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_identifierString, self.previousChar)
        if scanningOk && (self.testForInput (fromChar: 97, toChar:122) || self.testForInput (fromChar: 65, toChar:90) || self.testForInputChar (95) || self.testForInput (fromChar: 48, toChar:57)) {
        }else{
          loop = false
        }
      }
      loop = true
      if (tokenCode == 0) {
        tokenCode = search_into_oa_5F_scanner_keyWordList (mLexicalAttribute_identifierString) ;
      }
      if tokenCode == 0 {
        tokenCode = oa_scanner_1_identifier ;
      }
    }else if scanningOk && self.testForInputString ("..", advance: true) {
      tokenCode = oa_scanner_1__2E__2E_
    }else if scanningOk && self.testForInputString (";", advance: true) {
      tokenCode = oa_scanner_1__3B_
    }else if scanningOk && self.testForInputString (",", advance: true) {
      tokenCode = oa_scanner_1__2C_
    }else if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
      self.routine_enterDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_ulongValue)
      while (loop && scanningOk) {
        if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
          self.routine_enterDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_ulongValue)
        }else if scanningOk && (self.testForInputChar (95)) {
        }else{
          loop = false
        }
      }
      loop = true
      tokenCode = oa_scanner_1_literal_5F_integer
    }else if scanningOk && (self.testForInput (fromChar: 1, toChar:32)) {
    }else if scanningOk && (self.testForInputChar (35)) {
      while (loop && scanningOk) {
        if scanningOk && (self.testForInput (fromChar: 1, toChar:9) || self.testForInput (fromChar: 11, toChar:126)) {
        }else{
          loop = false
        }
      }
      loop = true
      if scanningOk && (self.testForInputChar (10)) {
      }else{
        scanningOk = false
      }
    }else if self.testForInputChar (0) { // End of source text ?
      tokenCode = oa_scanner_1_ ; // Empty string code
    }else{ // Unknown input character
       self.advance () // ... go throught unknown character §
    }
    return LexicalToken (
      range: NSRange (location: startLocation, length: self.currentLocation - startLocation),
      tokenCode: tokenCode
    )
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
//             Key words table 'keyWordList'
//--------------------------------------------------------------------------------------------------

fileprivate let kDictionary_oa_5F_scanner_keyWordList : [String : UInt16] = [
  "on" : oa_scanner_1_on,
  "can" : oa_scanner_1_can,
  "end" : oa_scanner_1_end,
  "van" : oa_scanner_1_van,
  "task" : oa_scanner_1_task,
  "every" : oa_scanner_1_every,
  "length" : oa_scanner_1_length,
  "offset" : oa_scanner_1_offset,
  "period" : oa_scanner_1_period,
  "system" : oa_scanner_1_system,
  "message" : oa_scanner_1_message,
  "network" : oa_scanner_1_network,
  "deadline" : oa_scanner_1_deadline,
  "duration" : oa_scanner_1_duration,
  "extended" : oa_scanner_1_extended,
  "priority" : oa_scanner_1_priority,
  "standard" : oa_scanner_1_standard,
  "processor" : oa_scanner_1_processor,
  "scalingfactor" : oa_scanner_1_scalingfactor
]

fileprivate func search_into_oa_5F_scanner_keyWordList (_ inSearchedString : String) -> UInt16 {
  return kDictionary_oa_5F_scanner_keyWordList [inSearchedString, default: oa_scanner_1_]
}



//--------------------------------------------------------------------------------------------------
//         T E R M I N A L    S Y M B O L    E N U M E R A T I O N
//--------------------------------------------------------------------------------------------------

let oa_scanner_1_ : UInt16 = 0
let oa_scanner_1_identifier : UInt16 = 1
let oa_scanner_1_literal_5F_integer : UInt16 = 2
let oa_scanner_1_system : UInt16 = 3
let oa_scanner_1_end : UInt16 = 4
let oa_scanner_1_task : UInt16 = 5
let oa_scanner_1_standard : UInt16 = 6
let oa_scanner_1_extended : UInt16 = 7
let oa_scanner_1_message : UInt16 = 8
let oa_scanner_1_length : UInt16 = 9
let oa_scanner_1_priority : UInt16 = 10
let oa_scanner_1_period : UInt16 = 11
let oa_scanner_1_offset : UInt16 = 12
let oa_scanner_1_on : UInt16 = 13
let oa_scanner_1_deadline : UInt16 = 14
let oa_scanner_1_duration : UInt16 = 15
let oa_scanner_1_processor : UInt16 = 16
let oa_scanner_1_can : UInt16 = 17
let oa_scanner_1_van : UInt16 = 18
let oa_scanner_1_network : UInt16 = 19
let oa_scanner_1_scalingfactor : UInt16 = 20
let oa_scanner_1_every : UInt16 = 21
let oa_scanner_1__2C_ : UInt16 = 22
let oa_scanner_1__3B_ : UInt16 = 23
let oa_scanner_1__2E__2E_ : UInt16 = 24
let oa_scanner_2_ERROR : UInt16 = 25

//--------------------------------------------------------------------------------------------------

//--- START OF USER ZONE 2


//--- END OF USER ZONE 2


