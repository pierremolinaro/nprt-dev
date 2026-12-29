//--------------------------------------------------------------------------------------------------
//   EDITOR SETTING VIEW
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

fileprivate let PREFS_FontForSource = "FontForSource"
fileprivate let PREFS_LineHeightForSource = "LineHeightForSource"
fileprivate let PREFS_ColorForSource = "ColorForSource"

fileprivate let PREFS_ColorForSource_identifier = "ColorForSource-identifier"
fileprivate let PREFS_BackColorForSource_identifier = "BackColorForSource-identifier"
fileprivate let PREFS_BoldForSource_identifier = "BoldForSource-identifier"
fileprivate let PREFS_ItalicForSource_identifier = "ItalicForSource-identifier"

fileprivate let PREFS_ColorForSource_keyWords = "ColorForSource-keyWords"
fileprivate let PREFS_BackColorForSource_keyWords = "BackColorForSource-keyWords"
fileprivate let PREFS_BoldForSource_keyWords = "BoldForSource-keyWords"
fileprivate let PREFS_ItalicForSource_keyWords = "ItalicForSource-keyWords"

fileprivate let PREFS_ColorForSource_delimitors = "ColorForSource-delimitors"
fileprivate let PREFS_BackColorForSource_delimitors = "BackColorForSource-delimitors"
fileprivate let PREFS_BoldForSource_delimitors = "BoldForSource-delimitors"
fileprivate let PREFS_ItalicForSource_delimitors = "ItalicForSource-delimitors"

fileprivate let PREFS_ColorForSource_integerStyle = "ColorForSource-integerStyle"
fileprivate let PREFS_BackColorForSource_integerStyle = "BackColorForSource-integerStyle"
fileprivate let PREFS_BoldForSource_integerStyle = "BoldForSource-integerStyle"
fileprivate let PREFS_ItalicForSource_integerStyle = "ItalicForSource-integerStyle"


fileprivate let PREFS_ColorForSource_lexical_error = "ColorForSource-lexical-error"
fileprivate let PREFS_BackColorForSource_lexical_error = "BackColorForSource-lexical-error"
fileprivate let PREFS_BoldForSource_lexical_error = "BoldForSource-lexical-error"
fileprivate let PREFS_ItalicForSource_lexical_error = "ItalicForSource-lexical-error"

//--------------------------------------------------------------------------------------------------

struct EditorSettingView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @State private var mUnused = false

  @AppStorage(PREFS_FontForSource)
  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))

  @AppStorage(PREFS_LineHeightForSource)
  private var mLineHeight : Int = 12

  @AppStorage(PREFS_ColorForSource)
  private var mDefaultColor : Color = .black

  @AppStorage(PREFS_ColorForSource_identifier)
  private var mColorFor_identifier : Color = .black

  @AppStorage(PREFS_BoldForSource_identifier)
  private var mBoldFor_identifier : Bool = false

  @AppStorage(PREFS_BackColorForSource_identifier)
  private var mBackColorFor_identifier : Color = .white

  @AppStorage(PREFS_ItalicForSource_identifier)
  private var mItalicFor_identifier : Bool = false

  @AppStorage(PREFS_ColorForSource_keyWords)
  private var mColorFor_keyWords : Color = .black

  @AppStorage(PREFS_BoldForSource_keyWords)
  private var mBoldFor_keyWords : Bool = false

  @AppStorage(PREFS_BackColorForSource_keyWords)
  private var mBackColorFor_keyWords : Color = .white

  @AppStorage(PREFS_ItalicForSource_keyWords)
  private var mItalicFor_keyWords : Bool = false

  @AppStorage(PREFS_ColorForSource_delimitors)
  private var mColorFor_delimitors : Color = .black

  @AppStorage(PREFS_BoldForSource_delimitors)
  private var mBoldFor_delimitors : Bool = false

  @AppStorage(PREFS_BackColorForSource_delimitors)
  private var mBackColorFor_delimitors : Color = .white

  @AppStorage(PREFS_ItalicForSource_delimitors)
  private var mItalicFor_delimitors : Bool = false

  @AppStorage(PREFS_ColorForSource_integerStyle)
  private var mColorFor_integerStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_integerStyle)
  private var mBoldFor_integerStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_integerStyle)
  private var mBackColorFor_integerStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_integerStyle)
  private var mItalicFor_integerStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_lexical_error)
  private var mColorFor_lexical_error : Color = .red

  @AppStorage(PREFS_BackColorForSource_lexical_error)
  private var mBackColorFor_lexical_error : Color = .white

  @AppStorage(PREFS_BoldForSource_lexical_error)
  private var mBoldFor_lexical_error : Bool = false

  @AppStorage(PREFS_ItalicForSource_lexical_error)
  private var mItalicFor_lexical_error : Bool = false

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  var body : some View {
    Form {
      LabeledContent ("Font") { CustomFontPicker (fontBinding: self.$mFont) }
      Picker("Line Height", selection: self.$mLineHeight) {
        Text("1.0").tag(10)
        Text("1.1").tag(11)
        Text("1.2").tag(12)
        Text("1.5").tag(15)
        Text("1.7").tag(17)
        Text("2.0").tag(20)
      }.pickerStyle(.automatic)
      LabeledContent ("Default Color") {
        HStack {
          ColorPicker ("", selection: self.$mDefaultColor).labelsHidden ()
          Toggle ("Bold", isOn: self.$mUnused).hidden () // Hidden, unused
          Toggle ("Italic", isOn: self.$mUnused).hidden () // Hidden, unused
        }
      }
      LabeledContent ("Identifiers") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_identifier).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_identifier)
          Toggle ("Italic", isOn: self.$mItalicFor_identifier)
          ColorPicker ("", selection: self.$mBackColorFor_identifier).labelsHidden ()
        }
      }
      LabeledContent ("Key words") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_keyWords).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_keyWords)
          Toggle ("Italic", isOn: self.$mItalicFor_keyWords)
          ColorPicker ("", selection: self.$mBackColorFor_keyWords).labelsHidden ()
        }
      }
      LabeledContent ("Delimitors") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_delimitors).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_delimitors)
          Toggle ("Italic", isOn: self.$mItalicFor_delimitors)
          ColorPicker ("", selection: self.$mBackColorFor_delimitors).labelsHidden ()
        }
      }
      LabeledContent ("Integer constants") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_integerStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_integerStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_integerStyle)
          ColorPicker ("", selection: self.$mBackColorFor_integerStyle).labelsHidden ()
        }
      }
      LabeledContent ("Lexical Error") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_lexical_error).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_lexical_error)
          Toggle ("Italic", isOn: self.$mItalicFor_lexical_error)
          ColorPicker ("", selection: self.$mBackColorFor_lexical_error).labelsHidden ()
        }
      }
    }.padding (20)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------

struct LexicalStyleSnapShot {
  fileprivate(set) var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))
  fileprivate(set) var mLineHeight : Int = 12
  fileprivate(set) var mDefaultColor : Color = .black
  fileprivate var mColorFor_identifier : Color = .black
  fileprivate var mBackColorFor_identifier : Color = .white
  fileprivate var mBoldFor_identifier : Bool = false
  fileprivate var mItalicFor_identifier : Bool = false
  fileprivate var mColorFor_keyWords : Color = .black
  fileprivate var mBackColorFor_keyWords : Color = .white
  fileprivate var mBoldFor_keyWords : Bool = false
  fileprivate var mItalicFor_keyWords : Bool = false
  fileprivate var mColorFor_delimitors : Color = .black
  fileprivate var mBackColorFor_delimitors : Color = .white
  fileprivate var mBoldFor_delimitors : Bool = false
  fileprivate var mItalicFor_delimitors : Bool = false
  fileprivate var mColorFor_integerStyle : Color = .black
  fileprivate var mBackColorFor_integerStyle : Color = .white
  fileprivate var mBoldFor_integerStyle : Bool = false
  fileprivate var mItalicFor_integerStyle : Bool = false
  fileprivate var mColorFor_lexical_error : Color = .red
  fileprivate var mBackColorFor_lexical_error : Color = .white
  fileprivate var mBoldFor_lexical_error : Bool = false
  fileprivate var mItalicFor_lexical_error : Bool = false
  fileprivate(set) var mAttributeArray = [[NSAttributedString.Key : Any]?] ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  init () {
    _ = self.stylesDidChange ()
    self.buildAttributeArray ()
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  fileprivate mutating func buildAttributeArray () {
    let fontManager = NSFontManager.shared
    let boldFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .boldFontMask)
    let italicFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .italicFontMask)
    let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)
    self.mAttributeArray.removeAll (keepingCapacity: true)
    var attributes = [NSAttributedString.Key : Any] ()
  //--- Attributes for identifier
    if self.mColorFor_identifier != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_identifier)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_identifier)
    if self.mBoldFor_identifier && self.mItalicFor_identifier {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_identifier {
      attributes [.font] = boldFont
    }else if self.mItalicFor_identifier {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for keyWords
    if self.mColorFor_keyWords != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_keyWords)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_keyWords)
    if self.mBoldFor_keyWords && self.mItalicFor_keyWords {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_keyWords {
      attributes [.font] = boldFont
    }else if self.mItalicFor_keyWords {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for delimitors
    if self.mColorFor_delimitors != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_delimitors)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_delimitors)
    if self.mBoldFor_delimitors && self.mItalicFor_delimitors {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_delimitors {
      attributes [.font] = boldFont
    }else if self.mItalicFor_delimitors {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for integerStyle
    if self.mColorFor_integerStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_integerStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_integerStyle)
    if self.mBoldFor_integerStyle && self.mItalicFor_integerStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_integerStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_integerStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Lexical error
    if self.mColorFor_lexical_error != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_lexical_error)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_lexical_error)
    if self.mBoldFor_lexical_error && self.mItalicFor_lexical_error {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_lexical_error {
      attributes [.font] = boldFont
    }else if self.mItalicFor_lexical_error {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  mutating func stylesDidChange () -> Bool {
    var didChange = false
    let ud = UserDefaults.standard
    if let s = ud.string (forKey: PREFS_FontForSource), let v = CustomFont (rawValue: s) {
      if self.mFont != v {
        self.mFont = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_LineHeightForSource), let v = Int (s) {
      if self.mLineHeight != v {
        self.mLineHeight = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource), let v = Color (rawValue: s) {
      if self.mDefaultColor != v {
        self.mDefaultColor = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_identifier), let v = Color (rawValue: s) {
      if self.mColorFor_identifier != v {
        self.mColorFor_identifier = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_identifier), let v = Color (rawValue: s) {
      if self.mBackColorFor_identifier != v {
        self.mBackColorFor_identifier = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_identifier) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_identifier)
      if self.mBoldFor_identifier != v {
        self.mBoldFor_identifier = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_identifier) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_identifier)
      if self.mItalicFor_identifier != v {
        self.mItalicFor_identifier = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_keyWords), let v = Color (rawValue: s) {
      if self.mColorFor_keyWords != v {
        self.mColorFor_keyWords = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_keyWords), let v = Color (rawValue: s) {
      if self.mBackColorFor_keyWords != v {
        self.mBackColorFor_keyWords = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_keyWords) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_keyWords)
      if self.mBoldFor_keyWords != v {
        self.mBoldFor_keyWords = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_keyWords) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_keyWords)
      if self.mItalicFor_keyWords != v {
        self.mItalicFor_keyWords = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_delimitors), let v = Color (rawValue: s) {
      if self.mColorFor_delimitors != v {
        self.mColorFor_delimitors = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_delimitors), let v = Color (rawValue: s) {
      if self.mBackColorFor_delimitors != v {
        self.mBackColorFor_delimitors = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_delimitors) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_delimitors)
      if self.mBoldFor_delimitors != v {
        self.mBoldFor_delimitors = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_delimitors) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_delimitors)
      if self.mItalicFor_delimitors != v {
        self.mItalicFor_delimitors = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_integerStyle), let v = Color (rawValue: s) {
      if self.mColorFor_integerStyle != v {
        self.mColorFor_integerStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_integerStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_integerStyle != v {
        self.mBackColorFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_integerStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_integerStyle)
      if self.mBoldFor_integerStyle != v {
        self.mBoldFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_integerStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_integerStyle)
      if self.mItalicFor_integerStyle != v {
        self.mItalicFor_integerStyle = v
        didChange = true
      }
    }
      if let s = ud.string (forKey: PREFS_ColorForSource_lexical_error), let v = Color (rawValue: s) {
      if self.mColorFor_lexical_error != v {
        self.mColorFor_lexical_error = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_lexical_error), let v = Color (rawValue: s) {
      if self.mBackColorFor_lexical_error != v {
        self.mBackColorFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_lexical_error) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)
      if self.mBoldFor_lexical_error != v {
        self.mBoldFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_lexical_error) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)
      if self.mItalicFor_lexical_error != v {
        self.mItalicFor_lexical_error = v
        didChange = true
      }
    }
  //--- Update mAttributeArray ?
    if didChange {
      let fontManager = NSFontManager.shared
      let boldFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .boldFontMask)
      let italicFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .italicFontMask)
      let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)
      self.mAttributeArray.removeAll (keepingCapacity: true)
      var attributes = [NSAttributedString.Key : Any] ()
    //--- Attributes for identifier
      if self.mColorFor_identifier != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_identifier)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_identifier)
      if self.mBoldFor_identifier && self.mItalicFor_identifier {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_identifier {
        attributes [.font] = boldFont
      }else if self.mItalicFor_identifier {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for keyWords
      if self.mColorFor_keyWords != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_keyWords)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_keyWords)
      if self.mBoldFor_keyWords && self.mItalicFor_keyWords {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_keyWords {
        attributes [.font] = boldFont
      }else if self.mItalicFor_keyWords {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for delimitors
      if self.mColorFor_delimitors != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_delimitors)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_delimitors)
      if self.mBoldFor_delimitors && self.mItalicFor_delimitors {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_delimitors {
        attributes [.font] = boldFont
      }else if self.mItalicFor_delimitors {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for integerStyle
      if self.mColorFor_integerStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_integerStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_integerStyle)
      if self.mBoldFor_integerStyle && self.mItalicFor_integerStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_integerStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_integerStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Lexical error
      if self.mColorFor_lexical_error != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_lexical_error)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_lexical_error)
      if self.mBoldFor_lexical_error && self.mItalicFor_lexical_error {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_lexical_error {
        attributes [.font] = boldFont
      }else if self.mItalicFor_lexical_error {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    }
  //---
    return didChange
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
