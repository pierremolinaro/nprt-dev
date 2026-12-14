//--------------------------------------------------------------------------------------------------
//   EDITOR SETTING VIEW
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

struct EditorSettingView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @State private var mUnused = false

  @AppStorage("FontForSource")
  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))

  @AppStorage("LineHeightForSource")
  private var mLineHeight : Int = 12

  @AppStorage("ColorForSource")
  private var mDefaultColor : Color = .black

  @AppStorage("ColorForSource-identifier")
  private var mColorFor_identifier : Color = .black

  @AppStorage("BoldForSource-identifier")
  private var mBoldFor_identifier : Bool = false

  @AppStorage("BackColorForSource-identifier")
  private var mBackColorFor_identifier : Color = .white

  @AppStorage("ItalicForSource-identifier")
  private var mItalicFor_identifier : Bool = false

  @AppStorage("ColorForSource-keyWords")
  private var mColorFor_keyWords : Color = .black

  @AppStorage("BoldForSource-keyWords")
  private var mBoldFor_keyWords : Bool = false

  @AppStorage("BackColorForSource-keyWords")
  private var mBackColorFor_keyWords : Color = .white

  @AppStorage("ItalicForSource-keyWords")
  private var mItalicFor_keyWords : Bool = false

  @AppStorage("ColorForSource-delimitors")
  private var mColorFor_delimitors : Color = .black

  @AppStorage("BoldForSource-delimitors")
  private var mBoldFor_delimitors : Bool = false

  @AppStorage("BackColorForSource-delimitors")
  private var mBackColorFor_delimitors : Color = .white

  @AppStorage("ItalicForSource-delimitors")
  private var mItalicFor_delimitors : Bool = false

  @AppStorage("ColorForSource-integerStyle")
  private var mColorFor_integerStyle : Color = .black

  @AppStorage("BoldForSource-integerStyle")
  private var mBoldFor_integerStyle : Bool = false

  @AppStorage("BackColorForSource-integerStyle")
  private var mBackColorFor_integerStyle : Color = .white

  @AppStorage("ItalicForSource-integerStyle")
  private var mItalicFor_integerStyle : Bool = false

  @AppStorage("ColorForSource_lexical_error")
  private var mColorFor_lexical_error : Color = .red

  @AppStorage("BackColorForSource_lexical_error")
  private var mBackColorFor_lexical_error : Color = .white

  @AppStorage("BoldForSource_lexical_error")
  private var mBoldFor_lexical_error : Bool = false

  @AppStorage("ItalicForSource_lexical_error")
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
}

//--------------------------------------------------------------------------------------------------

func stylesDidChange (_ ioLexicalStyleSnapShot : inout LexicalStyleSnapShot) -> Bool {
  var didChange = false
  let ud = UserDefaults.standard
  if let s = ud.string (forKey: "FontForSource"), let v = CustomFont (rawValue: s) {
    if ioLexicalStyleSnapShot.mFont != v {
      ioLexicalStyleSnapShot.mFont = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "LineHeightForSource"), let v = Int (s) {
    if ioLexicalStyleSnapShot.mLineHeight != v {
      ioLexicalStyleSnapShot.mLineHeight = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mDefaultColor != v {
      ioLexicalStyleSnapShot.mDefaultColor = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-identifier"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_identifier != v {
      ioLexicalStyleSnapShot.mColorFor_identifier = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-identifier"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_identifier != v {
      ioLexicalStyleSnapShot.mBackColorFor_identifier = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-identifier") != nil {
    let v = ud.bool (forKey: "BoldForSource-identifier")
    if ioLexicalStyleSnapShot.mBoldFor_identifier != v {
      ioLexicalStyleSnapShot.mBoldFor_identifier = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-identifier") != nil {
    let v = ud.bool (forKey: "ItalicForSource-identifier")
    if ioLexicalStyleSnapShot.mItalicFor_identifier != v {
      ioLexicalStyleSnapShot.mItalicFor_identifier = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-keyWords"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_keyWords != v {
      ioLexicalStyleSnapShot.mColorFor_keyWords = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-keyWords"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_keyWords != v {
      ioLexicalStyleSnapShot.mBackColorFor_keyWords = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-keyWords") != nil {
    let v = ud.bool (forKey: "BoldForSource-keyWords")
    if ioLexicalStyleSnapShot.mBoldFor_keyWords != v {
      ioLexicalStyleSnapShot.mBoldFor_keyWords = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-keyWords") != nil {
    let v = ud.bool (forKey: "ItalicForSource-keyWords")
    if ioLexicalStyleSnapShot.mItalicFor_keyWords != v {
      ioLexicalStyleSnapShot.mItalicFor_keyWords = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-delimitors"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_delimitors != v {
      ioLexicalStyleSnapShot.mColorFor_delimitors = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-delimitors"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_delimitors != v {
      ioLexicalStyleSnapShot.mBackColorFor_delimitors = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-delimitors") != nil {
    let v = ud.bool (forKey: "BoldForSource-delimitors")
    if ioLexicalStyleSnapShot.mBoldFor_delimitors != v {
      ioLexicalStyleSnapShot.mBoldFor_delimitors = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-delimitors") != nil {
    let v = ud.bool (forKey: "ItalicForSource-delimitors")
    if ioLexicalStyleSnapShot.mItalicFor_delimitors != v {
      ioLexicalStyleSnapShot.mItalicFor_delimitors = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-integerStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_integerStyle != v {
      ioLexicalStyleSnapShot.mColorFor_integerStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-integerStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_integerStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_integerStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-integerStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-integerStyle")
    if ioLexicalStyleSnapShot.mBoldFor_integerStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_integerStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-integerStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-integerStyle")
    if ioLexicalStyleSnapShot.mItalicFor_integerStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_integerStyle = v
      didChange = true
    }
  }
    if let s = ud.string (forKey: "ColorFor_lexical_error"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_lexical_error != v {
      ioLexicalStyleSnapShot.mColorFor_lexical_error = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorFor_lexical_error"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_lexical_error != v {
      ioLexicalStyleSnapShot.mBackColorFor_lexical_error = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldFor_lexical_error") != nil {
    let v = ud.bool (forKey: "BoldFor_lexical_error")
    if ioLexicalStyleSnapShot.mBoldFor_lexical_error != v {
      ioLexicalStyleSnapShot.mBoldFor_lexical_error = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicFor_lexical_error") != nil {
    let v = ud.bool (forKey: "ItalicFor_lexical_error")
    if ioLexicalStyleSnapShot.mItalicFor_lexical_error != v {
      ioLexicalStyleSnapShot.mItalicFor_lexical_error = v
      didChange = true
    }
  }
//--- Update mAttributeArray ?
  if didChange {
    let fontManager = NSFontManager.shared
    let boldFont = fontManager.convert (ioLexicalStyleSnapShot.mFont.nsFont, toHaveTrait: .boldFontMask)
    let italicFont = fontManager.convert (ioLexicalStyleSnapShot.mFont.nsFont, toHaveTrait: .italicFontMask)
    let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)
    ioLexicalStyleSnapShot.mAttributeArray.removeAll (keepingCapacity: true)
    var attributes = [NSAttributedString.Key : Any] ()
  //--- Attributes for identifier
    if ioLexicalStyleSnapShot.mColorFor_identifier != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_identifier)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_identifier)
    if ioLexicalStyleSnapShot.mBoldFor_identifier && ioLexicalStyleSnapShot.mItalicFor_identifier {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_identifier {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_identifier {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for keyWords
    if ioLexicalStyleSnapShot.mColorFor_keyWords != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_keyWords)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_keyWords)
    if ioLexicalStyleSnapShot.mBoldFor_keyWords && ioLexicalStyleSnapShot.mItalicFor_keyWords {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_keyWords {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_keyWords {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for delimitors
    if ioLexicalStyleSnapShot.mColorFor_delimitors != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_delimitors)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_delimitors)
    if ioLexicalStyleSnapShot.mBoldFor_delimitors && ioLexicalStyleSnapShot.mItalicFor_delimitors {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_delimitors {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_delimitors {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for integerStyle
    if ioLexicalStyleSnapShot.mColorFor_integerStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_integerStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_integerStyle)
    if ioLexicalStyleSnapShot.mBoldFor_integerStyle && ioLexicalStyleSnapShot.mItalicFor_integerStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_integerStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_integerStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Lexical error
    if ioLexicalStyleSnapShot.mColorFor_lexical_error != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_lexical_error)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_lexical_error)
    if ioLexicalStyleSnapShot.mBoldFor_lexical_error && ioLexicalStyleSnapShot.mItalicFor_lexical_error {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_lexical_error {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_lexical_error {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
  }
//---
  return didChange
}

//--------------------------------------------------------------------------------------------------
