#include "all-declarations-0.h"

//--------------------------------------------------------------------------------------------------
//  Map type @M_5F_processor
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor::GGS_M_5F_processor (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor::~ GGS_M_5F_processor (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor::GGS_M_5F_processor (const GGS_M_5F_processor & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor & GGS_M_5F_processor::operator = (const GGS_M_5F_processor & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor GGS_M_5F_processor::init (LOCATION_ARGS) {
  GGS_M_5F_processor result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_processor::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_M_5F_processor::getter_contains (const GGS_String & inKey
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_M_5F_processor::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_M_5F_processor::getter_locationForKey (const GGS_String & inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_M_5F_processor::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_processor::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_M_5F_processor_2D_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::performInsert (const GGS_M_5F_processor_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_M_5F_processor_2D_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element>
GGS_M_5F_processor::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_M_5F_processor::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element>>
GGS_M_5F_processor::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_M_5F_processor::getter_keySet (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element_3F_ GGS_M_5F_processor::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_M_5F_processor_2D_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_M_5F_processor_2D_element_3F_::init_nil () ;
    }else{
      GGS_M_5F_processor_2D_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mIndex = info->mProperty_mIndex ;
      element.mProperty_mStep = info->mProperty_mStep ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::setter_insertKey (GGS_LocatedString inLKey,
                                           GGS_U_33__32_ inArgument0,
                                           GGS_LocatedU_33__32_ inArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  const GGS_M_5F_processor_2D_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the processor '%K' has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::method_searchKey (GGS_LocatedString inLKey,
                                           GGS_U_33__32_ & outArgument0,
                                           GGS_LocatedU_33__32_ & outArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the processor '%K' is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mIndex ;
    outArgument1 = info->mProperty_mStep ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::setter_setMIndexForKey (GGS_U_33__32_ inValue,
                                                 GGS_String inKey,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_processor_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor::setter_setMStepForKey (GGS_LocatedU_33__32_ inValue,
                                                GGS_String inKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_processor_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mStep = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @M_5F_processor
//--------------------------------------------------------------------------------------------------

DownEnumerator_M_5F_processor::DownEnumerator_M_5F_processor (const GGS_M_5F_processor & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element DownEnumerator_M_5F_processor::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_M_5F_processor::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_M_5F_processor::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_processor::current_mStep (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mStep ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @M_5F_processor
//--------------------------------------------------------------------------------------------------

UpEnumerator_M_5F_processor::UpEnumerator_M_5F_processor (const GGS_M_5F_processor & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element UpEnumerator_M_5F_processor::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_M_5F_processor::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_M_5F_processor::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_processor::current_mStep (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mStep ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @M_5F_network
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network::GGS_M_5F_network (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network::~ GGS_M_5F_network (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network::GGS_M_5F_network (const GGS_M_5F_network & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network & GGS_M_5F_network::operator = (const GGS_M_5F_network & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network GGS_M_5F_network::init (LOCATION_ARGS) {
  GGS_M_5F_network result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_network::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_M_5F_network::getter_contains (const GGS_String & inKey
                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_M_5F_network::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_M_5F_network::getter_locationForKey (const GGS_String & inKey,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_M_5F_network::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_network::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_M_5F_network_2D_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::performInsert (const GGS_M_5F_network_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_M_5F_network_2D_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element>
GGS_M_5F_network::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_M_5F_network::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element>>
GGS_M_5F_network::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_M_5F_network::getter_keySet (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element_3F_ GGS_M_5F_network::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_M_5F_network_2D_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_M_5F_network_2D_element_3F_::init_nil () ;
    }else{
      GGS_M_5F_network_2D_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mIndex = info->mProperty_mIndex ;
      element.mProperty_mCANnetwork = info->mProperty_mCANnetwork ;
      element.mProperty_mScalingFactor = info->mProperty_mScalingFactor ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::setter_insertKey (GGS_LocatedString inLKey,
                                         GGS_U_33__32_ inArgument0,
                                         GGS_Bool inArgument1,
                                         GGS_LocatedU_33__32_ inArgument2,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  const GGS_M_5F_network_2D_element element (inLKey, inArgument0, inArgument1, inArgument2) ;
  const char * kInsertErrorMessage = "the processor '%K' has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::method_searchKey (GGS_LocatedString inLKey,
                                         GGS_U_33__32_ & outArgument0,
                                         GGS_Bool & outArgument1,
                                         GGS_LocatedU_33__32_ & outArgument2,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the processor '%K' is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
  }else{
    outArgument0 = info->mProperty_mIndex ;
    outArgument1 = info->mProperty_mCANnetwork ;
    outArgument2 = info->mProperty_mScalingFactor ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::setter_setMIndexForKey (GGS_U_33__32_ inValue,
                                               GGS_String inKey,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_network_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::setter_setMCANnetworkForKey (GGS_Bool inValue,
                                                    GGS_String inKey,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_network_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mCANnetwork = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network::setter_setMScalingFactorForKey (GGS_LocatedU_33__32_ inValue,
                                                       GGS_String inKey,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_network_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mScalingFactor = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @M_5F_network
//--------------------------------------------------------------------------------------------------

DownEnumerator_M_5F_network::DownEnumerator_M_5F_network (const GGS_M_5F_network & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element DownEnumerator_M_5F_network::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_M_5F_network::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_M_5F_network::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_M_5F_network::current_mCANnetwork (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCANnetwork ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_network::current_mScalingFactor (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mScalingFactor ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @M_5F_network
//--------------------------------------------------------------------------------------------------

UpEnumerator_M_5F_network::UpEnumerator_M_5F_network (const GGS_M_5F_network & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element UpEnumerator_M_5F_network::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_M_5F_network::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_M_5F_network::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_M_5F_network::current_mCANnetwork (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mCANnetwork ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_network::current_mScalingFactor (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mScalingFactor ;
}



//--------------------------------------------------------------------------------------------------
// @AC_5F_canMessage reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AC_5F_canMessage::objectCompare (const GGS_AC_5F_canMessage & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_canMessage::GGS_AC_5F_canMessage (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AC_5F_canMessage::
AC_5F_canMessage_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_canMessage::GGS_AC_5F_canMessage (const cPtr_AC_5F_canMessage * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AC_5F_canMessage) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @AC_canMessage class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_AC_5F_canMessage::cPtr_AC_5F_canMessage (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
// @C_5F_canIndependantMessage reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_C_5F_canIndependantMessage::objectCompare (const GGS_C_5F_canIndependantMessage & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_canIndependantMessage::GGS_C_5F_canIndependantMessage (void) :
GGS_AC_5F_canMessage () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_C_5F_canIndependantMessage GGS_C_5F_canIndependantMessage::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_C_5F_canIndependantMessage * object = nullptr ;
  macroMyNew (object, cPtr_C_5F_canIndependantMessage (inCompiler COMMA_THERE)) ;
  object->C_5F_canIndependantMessage_init (inCompiler) ;
  const GGS_C_5F_canIndependantMessage result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_C_5F_canIndependantMessage::
C_5F_canIndependantMessage_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_canIndependantMessage::GGS_C_5F_canIndependantMessage (const cPtr_C_5F_canIndependantMessage * inSourcePtr) :
GGS_AC_5F_canMessage (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_C_5F_canIndependantMessage) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @C_canIndependantMessage class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_C_5F_canIndependantMessage::cPtr_C_5F_canIndependantMessage (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_AC_5F_canMessage (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_C_5F_canIndependantMessage::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_C_5F_canIndependantMessage (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @C_5F_canMessageFromMessage reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_C_5F_canMessageFromMessage::objectCompare (const GGS_C_5F_canMessageFromMessage & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_canMessageFromMessage::GGS_C_5F_canMessageFromMessage (void) :
GGS_AC_5F_canMessage () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_C_5F_canMessageFromMessage GGS_C_5F_canMessageFromMessage::
init_21_ (const GGS_U_33__32_ & in_mMessageIndex,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_C_5F_canMessageFromMessage * object = nullptr ;
  macroMyNew (object, cPtr_C_5F_canMessageFromMessage (inCompiler COMMA_THERE)) ;
  object->C_5F_canMessageFromMessage_init_21_ (in_mMessageIndex, inCompiler) ;
  const GGS_C_5F_canMessageFromMessage result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_C_5F_canMessageFromMessage::
C_5F_canMessageFromMessage_init_21_ (const GGS_U_33__32_ & in_mMessageIndex,
                                     Compiler * /* inCompiler */) {
  mProperty_mMessageIndex = in_mMessageIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_canMessageFromMessage::GGS_C_5F_canMessageFromMessage (const cPtr_C_5F_canMessageFromMessage * inSourcePtr) :
GGS_AC_5F_canMessage (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_C_5F_canMessageFromMessage) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_C_5F_canMessageFromMessage::readProperty_mMessageIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_C_5F_canMessageFromMessage * p = (cPtr_C_5F_canMessageFromMessage *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_canMessageFromMessage) ;
    return p->mProperty_mMessageIndex ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_C_5F_canMessageFromMessage::setProperty_mMessageIndex (const GGS_U_33__32_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_C_5F_canMessageFromMessage * p = (cPtr_C_5F_canMessageFromMessage *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_canMessageFromMessage) ;
    p->mProperty_mMessageIndex = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @C_canMessageFromMessage class
//--------------------------------------------------------------------------------------------------

cPtr_C_5F_canMessageFromMessage::cPtr_C_5F_canMessageFromMessage (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AC_5F_canMessage (inCompiler COMMA_THERE),
mProperty_mMessageIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_C_5F_canMessageFromMessage::cPtr_C_5F_canMessageFromMessage (const GGS_U_33__32_ & in_mMessageIndex,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_AC_5F_canMessage (inCompiler COMMA_THERE),
mProperty_mMessageIndex () {
  mProperty_mMessageIndex = in_mMessageIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_C_5F_canMessageFromMessage::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_C_5F_canMessageFromMessage (mProperty_mMessageIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @C_5F_canMessageFromTask reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_C_5F_canMessageFromTask::objectCompare (const GGS_C_5F_canMessageFromTask & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_canMessageFromTask::GGS_C_5F_canMessageFromTask (void) :
GGS_AC_5F_canMessage () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_C_5F_canMessageFromTask GGS_C_5F_canMessageFromTask::
init_21_ (const GGS_U_33__32_ & in_mTaskIndex,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_C_5F_canMessageFromTask * object = nullptr ;
  macroMyNew (object, cPtr_C_5F_canMessageFromTask (inCompiler COMMA_THERE)) ;
  object->C_5F_canMessageFromTask_init_21_ (in_mTaskIndex, inCompiler) ;
  const GGS_C_5F_canMessageFromTask result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_C_5F_canMessageFromTask::
C_5F_canMessageFromTask_init_21_ (const GGS_U_33__32_ & in_mTaskIndex,
                                  Compiler * /* inCompiler */) {
  mProperty_mTaskIndex = in_mTaskIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_canMessageFromTask::GGS_C_5F_canMessageFromTask (const cPtr_C_5F_canMessageFromTask * inSourcePtr) :
GGS_AC_5F_canMessage (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_C_5F_canMessageFromTask) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_C_5F_canMessageFromTask::readProperty_mTaskIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_C_5F_canMessageFromTask * p = (cPtr_C_5F_canMessageFromTask *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_canMessageFromTask) ;
    return p->mProperty_mTaskIndex ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_C_5F_canMessageFromTask::setProperty_mTaskIndex (const GGS_U_33__32_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_C_5F_canMessageFromTask * p = (cPtr_C_5F_canMessageFromTask *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_canMessageFromTask) ;
    p->mProperty_mTaskIndex = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @C_canMessageFromTask class
//--------------------------------------------------------------------------------------------------

cPtr_C_5F_canMessageFromTask::cPtr_C_5F_canMessageFromTask (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AC_5F_canMessage (inCompiler COMMA_THERE),
mProperty_mTaskIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_C_5F_canMessageFromTask::cPtr_C_5F_canMessageFromTask (const GGS_U_33__32_ & in_mTaskIndex,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_AC_5F_canMessage (inCompiler COMMA_THERE),
mProperty_mTaskIndex () {
  mProperty_mTaskIndex = in_mTaskIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_C_5F_canMessageFromTask::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_C_5F_canMessageFromTask (mProperty_mTaskIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @M_5F_messages
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages::GGS_M_5F_messages (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages::~ GGS_M_5F_messages (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages::GGS_M_5F_messages (const GGS_M_5F_messages & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages & GGS_M_5F_messages::operator = (const GGS_M_5F_messages & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages GGS_M_5F_messages::init (LOCATION_ARGS) {
  GGS_M_5F_messages result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_messages::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_M_5F_messages::getter_contains (const GGS_String & inKey
                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_M_5F_messages::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_M_5F_messages::getter_locationForKey (const GGS_String & inKey,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_M_5F_messages::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_messages::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_M_5F_messages_2D_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::performInsert (const GGS_M_5F_messages_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element>
GGS_M_5F_messages::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_M_5F_messages::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element>>
GGS_M_5F_messages::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_M_5F_messages::getter_keySet (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element_3F_ GGS_M_5F_messages::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_M_5F_messages_2D_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_M_5F_messages_2D_element_3F_::init_nil () ;
    }else{
      GGS_M_5F_messages_2D_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mIndex = info->mProperty_mIndex ;
      element.mProperty_mClass = info->mProperty_mClass ;
      element.mProperty_mNetworkIndex = info->mProperty_mNetworkIndex ;
      element.mProperty_mBytesCount = info->mProperty_mBytesCount ;
      element.mProperty_mPriority = info->mProperty_mPriority ;
      element.mProperty_mOffset = info->mProperty_mOffset ;
      element.mProperty_mDeadline = info->mProperty_mDeadline ;
      element.mProperty_mPeriod = info->mProperty_mPeriod ;
      element.mProperty_mMessageKind = info->mProperty_mMessageKind ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_insertKey (GGS_LocatedString inLKey,
                                          GGS_U_33__32_ inArgument0,
                                          GGS_LocatedU_33__32_ inArgument1,
                                          GGS_U_33__32_ inArgument2,
                                          GGS_LocatedU_33__32_ inArgument3,
                                          GGS_LocatedU_33__32_ inArgument4,
                                          GGS_LocatedU_33__32_ inArgument5,
                                          GGS_LocatedU_33__32_ inArgument6,
                                          GGS_LocatedU_33__32_ inArgument7,
                                          GGS_AC_5F_canMessage inArgument8,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  const GGS_M_5F_messages_2D_element element (inLKey, inArgument0, inArgument1, inArgument2, inArgument3, inArgument4, inArgument5, inArgument6, inArgument7, inArgument8) ;
  const char * kInsertErrorMessage = "the CAN message '%K' has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::method_searchKey (GGS_LocatedString inLKey,
                                          GGS_U_33__32_ & outArgument0,
                                          GGS_LocatedU_33__32_ & outArgument1,
                                          GGS_U_33__32_ & outArgument2,
                                          GGS_LocatedU_33__32_ & outArgument3,
                                          GGS_LocatedU_33__32_ & outArgument4,
                                          GGS_LocatedU_33__32_ & outArgument5,
                                          GGS_LocatedU_33__32_ & outArgument6,
                                          GGS_LocatedU_33__32_ & outArgument7,
                                          GGS_AC_5F_canMessage & outArgument8,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the CAN message '%K' is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
    outArgument4.drop () ;
    outArgument5.drop () ;
    outArgument6.drop () ;
    outArgument7.drop () ;
    outArgument8.drop () ;
  }else{
    outArgument0 = info->mProperty_mIndex ;
    outArgument1 = info->mProperty_mClass ;
    outArgument2 = info->mProperty_mNetworkIndex ;
    outArgument3 = info->mProperty_mBytesCount ;
    outArgument4 = info->mProperty_mPriority ;
    outArgument5 = info->mProperty_mOffset ;
    outArgument6 = info->mProperty_mDeadline ;
    outArgument7 = info->mProperty_mPeriod ;
    outArgument8 = info->mProperty_mMessageKind ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMIndexForKey (GGS_U_33__32_ inValue,
                                                GGS_String inKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMClassForKey (GGS_LocatedU_33__32_ inValue,
                                                GGS_String inKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mClass = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMNetworkIndexForKey (GGS_U_33__32_ inValue,
                                                       GGS_String inKey,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mNetworkIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMBytesCountForKey (GGS_LocatedU_33__32_ inValue,
                                                     GGS_String inKey,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mBytesCount = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMPriorityForKey (GGS_LocatedU_33__32_ inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mPriority = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMOffsetForKey (GGS_LocatedU_33__32_ inValue,
                                                 GGS_String inKey,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mOffset = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMDeadlineForKey (GGS_LocatedU_33__32_ inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mDeadline = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMPeriodForKey (GGS_LocatedU_33__32_ inValue,
                                                 GGS_String inKey,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mPeriod = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages::setter_setMMessageKindForKey (GGS_AC_5F_canMessage inValue,
                                                      GGS_String inKey,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_messages_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mMessageKind = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @M_5F_messages
//--------------------------------------------------------------------------------------------------

DownEnumerator_M_5F_messages::DownEnumerator_M_5F_messages (const GGS_M_5F_messages & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element DownEnumerator_M_5F_messages::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_M_5F_messages::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_M_5F_messages::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_messages::current_mClass (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mClass ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_M_5F_messages::current_mNetworkIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNetworkIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_messages::current_mBytesCount (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mBytesCount ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_messages::current_mPriority (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPriority ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_messages::current_mOffset (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mOffset ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_messages::current_mDeadline (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDeadline ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_messages::current_mPeriod (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPeriod ;
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_canMessage DownEnumerator_M_5F_messages::current_mMessageKind (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mMessageKind ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @M_5F_messages
//--------------------------------------------------------------------------------------------------

UpEnumerator_M_5F_messages::UpEnumerator_M_5F_messages (const GGS_M_5F_messages & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element UpEnumerator_M_5F_messages::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_M_5F_messages::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_M_5F_messages::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_messages::current_mClass (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mClass ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_M_5F_messages::current_mNetworkIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNetworkIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_messages::current_mBytesCount (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mBytesCount ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_messages::current_mPriority (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPriority ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_messages::current_mOffset (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mOffset ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_messages::current_mDeadline (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDeadline ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_messages::current_mPeriod (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPeriod ;
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_canMessage UpEnumerator_M_5F_messages::current_mMessageKind (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mMessageKind ;
}



//--------------------------------------------------------------------------------------------------
// @AC_5F_task reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AC_5F_task::objectCompare (const GGS_AC_5F_task & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_task::GGS_AC_5F_task (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AC_5F_task::
AC_5F_task_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_task::GGS_AC_5F_task (const cPtr_AC_5F_task * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AC_5F_task) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @AC_task class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_AC_5F_task::cPtr_AC_5F_task (Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
// @C_5F_independantTask reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_C_5F_independantTask::objectCompare (const GGS_C_5F_independantTask & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_independantTask::GGS_C_5F_independantTask (void) :
GGS_AC_5F_task () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_C_5F_independantTask GGS_C_5F_independantTask::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_C_5F_independantTask * object = nullptr ;
  macroMyNew (object, cPtr_C_5F_independantTask (inCompiler COMMA_THERE)) ;
  object->C_5F_independantTask_init (inCompiler) ;
  const GGS_C_5F_independantTask result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_C_5F_independantTask::
C_5F_independantTask_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_independantTask::GGS_C_5F_independantTask (const cPtr_C_5F_independantTask * inSourcePtr) :
GGS_AC_5F_task (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_C_5F_independantTask) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @C_independantTask class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_C_5F_independantTask::cPtr_C_5F_independantTask (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) :
cPtr_AC_5F_task (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_C_5F_independantTask::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_C_5F_independantTask (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @C_5F_taskDependsFromTask reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_C_5F_taskDependsFromTask::objectCompare (const GGS_C_5F_taskDependsFromTask & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_taskDependsFromTask::GGS_C_5F_taskDependsFromTask (void) :
GGS_AC_5F_task () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_C_5F_taskDependsFromTask GGS_C_5F_taskDependsFromTask::
init_21__21_ (const GGS_U_33__32_ & in_mTask,
              const GGS_LocatedU_33__32_ & in_mEvery,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_C_5F_taskDependsFromTask * object = nullptr ;
  macroMyNew (object, cPtr_C_5F_taskDependsFromTask (inCompiler COMMA_THERE)) ;
  object->C_5F_taskDependsFromTask_init_21__21_ (in_mTask, in_mEvery, inCompiler) ;
  const GGS_C_5F_taskDependsFromTask result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_C_5F_taskDependsFromTask::
C_5F_taskDependsFromTask_init_21__21_ (const GGS_U_33__32_ & in_mTask,
                                       const GGS_LocatedU_33__32_ & in_mEvery,
                                       Compiler * /* inCompiler */) {
  mProperty_mTask = in_mTask ;
  mProperty_mEvery = in_mEvery ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_taskDependsFromTask::GGS_C_5F_taskDependsFromTask (const cPtr_C_5F_taskDependsFromTask * inSourcePtr) :
GGS_AC_5F_task (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_C_5F_taskDependsFromTask) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_C_5F_taskDependsFromTask::readProperty_mTask (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_C_5F_taskDependsFromTask * p = (cPtr_C_5F_taskDependsFromTask *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromTask) ;
    return p->mProperty_mTask ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_C_5F_taskDependsFromTask::setProperty_mTask (const GGS_U_33__32_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_C_5F_taskDependsFromTask * p = (cPtr_C_5F_taskDependsFromTask *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromTask) ;
    p->mProperty_mTask = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_C_5F_taskDependsFromTask::readProperty_mEvery (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_C_5F_taskDependsFromTask * p = (cPtr_C_5F_taskDependsFromTask *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromTask) ;
    return p->mProperty_mEvery ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_C_5F_taskDependsFromTask::setProperty_mEvery (const GGS_LocatedU_33__32_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_C_5F_taskDependsFromTask * p = (cPtr_C_5F_taskDependsFromTask *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromTask) ;
    p->mProperty_mEvery = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @C_taskDependsFromTask class
//--------------------------------------------------------------------------------------------------

cPtr_C_5F_taskDependsFromTask::cPtr_C_5F_taskDependsFromTask (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AC_5F_task (inCompiler COMMA_THERE),
mProperty_mTask (),
mProperty_mEvery () {
}

//--------------------------------------------------------------------------------------------------

cPtr_C_5F_taskDependsFromTask::cPtr_C_5F_taskDependsFromTask (const GGS_U_33__32_ & in_mTask,
                                                              const GGS_LocatedU_33__32_ & in_mEvery,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_AC_5F_task (inCompiler COMMA_THERE),
mProperty_mTask (),
mProperty_mEvery () {
  mProperty_mTask = in_mTask ;
  mProperty_mEvery = in_mEvery ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_C_5F_taskDependsFromTask::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_C_5F_taskDependsFromTask (mProperty_mTask, mProperty_mEvery, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @C_5F_taskDependsFromMessage reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_C_5F_taskDependsFromMessage::objectCompare (const GGS_C_5F_taskDependsFromMessage & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_taskDependsFromMessage::GGS_C_5F_taskDependsFromMessage (void) :
GGS_AC_5F_task () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_C_5F_taskDependsFromMessage GGS_C_5F_taskDependsFromMessage::
init_21__21_ (const GGS_U_33__32_ & in_mMessage,
              const GGS_LocatedU_33__32_ & in_mEvery,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_C_5F_taskDependsFromMessage * object = nullptr ;
  macroMyNew (object, cPtr_C_5F_taskDependsFromMessage (inCompiler COMMA_THERE)) ;
  object->C_5F_taskDependsFromMessage_init_21__21_ (in_mMessage, in_mEvery, inCompiler) ;
  const GGS_C_5F_taskDependsFromMessage result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_C_5F_taskDependsFromMessage::
C_5F_taskDependsFromMessage_init_21__21_ (const GGS_U_33__32_ & in_mMessage,
                                          const GGS_LocatedU_33__32_ & in_mEvery,
                                          Compiler * /* inCompiler */) {
  mProperty_mMessage = in_mMessage ;
  mProperty_mEvery = in_mEvery ;
}

//--------------------------------------------------------------------------------------------------

GGS_C_5F_taskDependsFromMessage::GGS_C_5F_taskDependsFromMessage (const cPtr_C_5F_taskDependsFromMessage * inSourcePtr) :
GGS_AC_5F_task (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_C_5F_taskDependsFromMessage) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_C_5F_taskDependsFromMessage::readProperty_mMessage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_C_5F_taskDependsFromMessage * p = (cPtr_C_5F_taskDependsFromMessage *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromMessage) ;
    return p->mProperty_mMessage ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_C_5F_taskDependsFromMessage::setProperty_mMessage (const GGS_U_33__32_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_C_5F_taskDependsFromMessage * p = (cPtr_C_5F_taskDependsFromMessage *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromMessage) ;
    p->mProperty_mMessage = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_C_5F_taskDependsFromMessage::readProperty_mEvery (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_C_5F_taskDependsFromMessage * p = (cPtr_C_5F_taskDependsFromMessage *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromMessage) ;
    return p->mProperty_mEvery ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_C_5F_taskDependsFromMessage::setProperty_mEvery (const GGS_LocatedU_33__32_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_C_5F_taskDependsFromMessage * p = (cPtr_C_5F_taskDependsFromMessage *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_C_5F_taskDependsFromMessage) ;
    p->mProperty_mEvery = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @C_taskDependsFromMessage class
//--------------------------------------------------------------------------------------------------

cPtr_C_5F_taskDependsFromMessage::cPtr_C_5F_taskDependsFromMessage (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AC_5F_task (inCompiler COMMA_THERE),
mProperty_mMessage (),
mProperty_mEvery () {
}

//--------------------------------------------------------------------------------------------------

cPtr_C_5F_taskDependsFromMessage::cPtr_C_5F_taskDependsFromMessage (const GGS_U_33__32_ & in_mMessage,
                                                                    const GGS_LocatedU_33__32_ & in_mEvery,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_AC_5F_task (inCompiler COMMA_THERE),
mProperty_mMessage (),
mProperty_mEvery () {
  mProperty_mMessage = in_mMessage ;
  mProperty_mEvery = in_mEvery ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_C_5F_taskDependsFromMessage::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_C_5F_taskDependsFromMessage (mProperty_mMessage, mProperty_mEvery, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @M_5F_tasks
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks::GGS_M_5F_tasks (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks::~ GGS_M_5F_tasks (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks::GGS_M_5F_tasks (const GGS_M_5F_tasks & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks & GGS_M_5F_tasks::operator = (const GGS_M_5F_tasks & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks GGS_M_5F_tasks::init (LOCATION_ARGS) {
  GGS_M_5F_tasks result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_tasks::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_M_5F_tasks::getter_contains (const GGS_String & inKey
                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_M_5F_tasks::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_M_5F_tasks::getter_locationForKey (const GGS_String & inKey,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_M_5F_tasks::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_tasks::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_M_5F_tasks_2D_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::performInsert (const GGS_M_5F_tasks_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element>
GGS_M_5F_tasks::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_M_5F_tasks::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element>>
GGS_M_5F_tasks::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_M_5F_tasks::getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element_3F_ GGS_M_5F_tasks::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_M_5F_tasks_2D_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_M_5F_tasks_2D_element_3F_::init_nil () ;
    }else{
      GGS_M_5F_tasks_2D_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mIndex = info->mProperty_mIndex ;
      element.mProperty_mPriority = info->mProperty_mPriority ;
      element.mProperty_mOffset = info->mProperty_mOffset ;
      element.mProperty_mDeadline = info->mProperty_mDeadline ;
      element.mProperty_mDurationMin = info->mProperty_mDurationMin ;
      element.mProperty_mDurationMax = info->mProperty_mDurationMax ;
      element.mProperty_mProcessor = info->mProperty_mProcessor ;
      element.mProperty_mPeriod = info->mProperty_mPeriod ;
      element.mProperty_mTaskKind = info->mProperty_mTaskKind ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_insertKey (GGS_LocatedString inLKey,
                                       GGS_U_33__32_ inArgument0,
                                       GGS_LocatedU_33__32_ inArgument1,
                                       GGS_LocatedU_33__32_ inArgument2,
                                       GGS_LocatedU_33__32_ inArgument3,
                                       GGS_LocatedU_33__32_ inArgument4,
                                       GGS_LocatedU_33__32_ inArgument5,
                                       GGS_U_33__32_ inArgument6,
                                       GGS_LocatedU_33__32_ inArgument7,
                                       GGS_AC_5F_task inArgument8,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) {
  const GGS_M_5F_tasks_2D_element element (inLKey, inArgument0, inArgument1, inArgument2, inArgument3, inArgument4, inArgument5, inArgument6, inArgument7, inArgument8) ;
  const char * kInsertErrorMessage = "the task '%K' has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::method_searchKey (GGS_LocatedString inLKey,
                                       GGS_U_33__32_ & outArgument0,
                                       GGS_LocatedU_33__32_ & outArgument1,
                                       GGS_LocatedU_33__32_ & outArgument2,
                                       GGS_LocatedU_33__32_ & outArgument3,
                                       GGS_LocatedU_33__32_ & outArgument4,
                                       GGS_LocatedU_33__32_ & outArgument5,
                                       GGS_U_33__32_ & outArgument6,
                                       GGS_LocatedU_33__32_ & outArgument7,
                                       GGS_AC_5F_task & outArgument8,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the task '%K' is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
    outArgument4.drop () ;
    outArgument5.drop () ;
    outArgument6.drop () ;
    outArgument7.drop () ;
    outArgument8.drop () ;
  }else{
    outArgument0 = info->mProperty_mIndex ;
    outArgument1 = info->mProperty_mPriority ;
    outArgument2 = info->mProperty_mOffset ;
    outArgument3 = info->mProperty_mDeadline ;
    outArgument4 = info->mProperty_mDurationMin ;
    outArgument5 = info->mProperty_mDurationMax ;
    outArgument6 = info->mProperty_mProcessor ;
    outArgument7 = info->mProperty_mPeriod ;
    outArgument8 = info->mProperty_mTaskKind ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMIndexForKey (GGS_U_33__32_ inValue,
                                             GGS_String inKey,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMPriorityForKey (GGS_LocatedU_33__32_ inValue,
                                                GGS_String inKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mPriority = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMOffsetForKey (GGS_LocatedU_33__32_ inValue,
                                              GGS_String inKey,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mOffset = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMDeadlineForKey (GGS_LocatedU_33__32_ inValue,
                                                GGS_String inKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mDeadline = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMDurationMinForKey (GGS_LocatedU_33__32_ inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mDurationMin = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMDurationMaxForKey (GGS_LocatedU_33__32_ inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mDurationMax = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMProcessorForKey (GGS_U_33__32_ inValue,
                                                 GGS_String inKey,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mProcessor = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMPeriodForKey (GGS_LocatedU_33__32_ inValue,
                                              GGS_String inKey,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mPeriod = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks::setter_setMTaskKindForKey (GGS_AC_5F_task inValue,
                                                GGS_String inKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_M_5F_tasks_2D_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mTaskKind = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @M_5F_tasks
//--------------------------------------------------------------------------------------------------

DownEnumerator_M_5F_tasks::DownEnumerator_M_5F_tasks (const GGS_M_5F_tasks & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element DownEnumerator_M_5F_tasks::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_M_5F_tasks::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_M_5F_tasks::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_tasks::current_mPriority (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPriority ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_tasks::current_mOffset (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mOffset ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_tasks::current_mDeadline (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDeadline ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_tasks::current_mDurationMin (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDurationMin ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_tasks::current_mDurationMax (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDurationMax ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_M_5F_tasks::current_mProcessor (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mProcessor ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_M_5F_tasks::current_mPeriod (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPeriod ;
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_task DownEnumerator_M_5F_tasks::current_mTaskKind (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTaskKind ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @M_5F_tasks
//--------------------------------------------------------------------------------------------------

UpEnumerator_M_5F_tasks::UpEnumerator_M_5F_tasks (const GGS_M_5F_tasks & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element UpEnumerator_M_5F_tasks::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_M_5F_tasks::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_M_5F_tasks::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_tasks::current_mPriority (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPriority ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_tasks::current_mOffset (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mOffset ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_tasks::current_mDeadline (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDeadline ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_tasks::current_mDurationMin (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDurationMin ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_tasks::current_mDurationMax (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mDurationMax ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_M_5F_tasks::current_mProcessor (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mProcessor ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_M_5F_tasks::current_mPeriod (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mPeriod ;
}

//--------------------------------------------------------------------------------------------------

GGS_AC_5F_task UpEnumerator_M_5F_tasks::current_mTaskKind (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTaskKind ;
}



//--------------------------------------------------------------------------------------------------
//   Lexique oa_scanner
//--------------------------------------------------------------------------------------------------

#include "utf32.h"
#include "LexiqueIntrospection.h"

//--------------------------------------------------------------------------------------------------

cTokenFor_oa_5F_scanner::cTokenFor_oa_5F_scanner (void) :
mLexicalAttribute_identifierString (),
mLexicalAttribute_ulongValue () {
}

//--------------------------------------------------------------------------------------------------

Lexique_oa_5F_scanner::Lexique_oa_5F_scanner (Compiler * inCallerCompiler,
                                              const String & inSourceFileName
                                              COMMA_LOCATION_ARGS) :
Lexique (inCallerCompiler, inSourceFileName COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

Lexique_oa_5F_scanner::Lexique_oa_5F_scanner (Compiler * inCallerCompiler,
                                              const String & inSourceString,
                                              const String & inStringForError
                                              COMMA_LOCATION_ARGS) :
Lexique (inCallerCompiler, inSourceString, inStringForError COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------
//                        Lexical error message list
//--------------------------------------------------------------------------------------------------

static const char * gLexicalMessage_oa_5F_scanner_decimalNumberTooLarge = "decimal number too large" ;

static const char * gLexicalMessage_oa_5F_scanner_incorrectEndOfComment = "incorrect end of comment" ;

static const char * gLexicalMessage_oa_5F_scanner_internalError = "internal error" ;

//--------------------------------------------------------------------------------------------------
//                getMessageForTerminal
//--------------------------------------------------------------------------------------------------

String Lexique_oa_5F_scanner::getMessageForTerminal (const int32_t inTerminalIndex) const {
  String result = "<unknown>" ;
  if ((inTerminalIndex >= 0) && (inTerminalIndex < 25)) {
    static const char * syntaxErrorMessageArray [25] = {kEndOfSourceLexicalErrorMessage,
        "an identifier",
        "a decimal number",
        "the 'system' key word",
        "the 'end' key word",
        "the 'task' key word",
        "the 'standard' key word",
        "the 'extended' key word",
        "the 'message' key word",
        "the 'length' key word",
        "the 'priority' key word",
        "the 'period' key word",
        "the 'offset' key word",
        "the 'on' key word",
        "the 'deadline' key word",
        "the 'duration' key word",
        "the 'processor' key word",
        "the 'can' key word",
        "the 'van' key word",
        "the 'network' key word",
        "the 'scalingfactor' key word",
        "the 'every' key word",
        "the '','' delimitor",
        "the '';'' delimitor",
        "the ''..'' delimitor"
    } ;
    result = syntaxErrorMessageArray [inTerminalIndex] ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//                      U N I C O D E    S T R I N G S
//--------------------------------------------------------------------------------------------------

//--- Unicode string for '$,$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner__2C_ = {
  utf32 (','),
} ;

//--- Unicode string for '$..$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner__2E__2E_ = {
  utf32 ('.'),
  utf32 ('.'),
} ;

//--- Unicode string for '$;$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner__3B_ = {
  utf32 (';'),
} ;

//--- Unicode string for '$can$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_can = {
  utf32 ('c'),
  utf32 ('a'),
  utf32 ('n'),
} ;

//--- Unicode string for '$deadline$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_deadline = {
  utf32 ('d'),
  utf32 ('e'),
  utf32 ('a'),
  utf32 ('d'),
  utf32 ('l'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('e'),
} ;

//--- Unicode string for '$duration$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_duration = {
  utf32 ('d'),
  utf32 ('u'),
  utf32 ('r'),
  utf32 ('a'),
  utf32 ('t'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('n'),
} ;

//--- Unicode string for '$end$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_end = {
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('d'),
} ;

//--- Unicode string for '$every$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_every = {
  utf32 ('e'),
  utf32 ('v'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('y'),
} ;

//--- Unicode string for '$extended$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_extended = {
  utf32 ('e'),
  utf32 ('x'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('d'),
  utf32 ('e'),
  utf32 ('d'),
} ;

//--- Unicode string for '$length$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_length = {
  utf32 ('l'),
  utf32 ('e'),
  utf32 ('n'),
  utf32 ('g'),
  utf32 ('t'),
  utf32 ('h'),
} ;

//--- Unicode string for '$message$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_message = {
  utf32 ('m'),
  utf32 ('e'),
  utf32 ('s'),
  utf32 ('s'),
  utf32 ('a'),
  utf32 ('g'),
  utf32 ('e'),
} ;

//--- Unicode string for '$network$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_network = {
  utf32 ('n'),
  utf32 ('e'),
  utf32 ('t'),
  utf32 ('w'),
  utf32 ('o'),
  utf32 ('r'),
  utf32 ('k'),
} ;

//--- Unicode string for '$offset$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_offset = {
  utf32 ('o'),
  utf32 ('f'),
  utf32 ('f'),
  utf32 ('s'),
  utf32 ('e'),
  utf32 ('t'),
} ;

//--- Unicode string for '$on$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_on = {
  utf32 ('o'),
  utf32 ('n'),
} ;

//--- Unicode string for '$period$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_period = {
  utf32 ('p'),
  utf32 ('e'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('d'),
} ;

//--- Unicode string for '$priority$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_priority = {
  utf32 ('p'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('o'),
  utf32 ('r'),
  utf32 ('i'),
  utf32 ('t'),
  utf32 ('y'),
} ;

//--- Unicode string for '$processor$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_processor = {
  utf32 ('p'),
  utf32 ('r'),
  utf32 ('o'),
  utf32 ('c'),
  utf32 ('e'),
  utf32 ('s'),
  utf32 ('s'),
  utf32 ('o'),
  utf32 ('r'),
} ;

//--- Unicode string for '$scalingfactor$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_scalingfactor = {
  utf32 ('s'),
  utf32 ('c'),
  utf32 ('a'),
  utf32 ('l'),
  utf32 ('i'),
  utf32 ('n'),
  utf32 ('g'),
  utf32 ('f'),
  utf32 ('a'),
  utf32 ('c'),
  utf32 ('t'),
  utf32 ('o'),
  utf32 ('r'),
} ;

//--- Unicode string for '$standard$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_standard = {
  utf32 ('s'),
  utf32 ('t'),
  utf32 ('a'),
  utf32 ('n'),
  utf32 ('d'),
  utf32 ('a'),
  utf32 ('r'),
  utf32 ('d'),
} ;

//--- Unicode string for '$system$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_system = {
  utf32 ('s'),
  utf32 ('y'),
  utf32 ('s'),
  utf32 ('t'),
  utf32 ('e'),
  utf32 ('m'),
} ;

//--- Unicode string for '$task$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_task = {
  utf32 ('t'),
  utf32 ('a'),
  utf32 ('s'),
  utf32 ('k'),
} ;

//--- Unicode string for '$van$'
static const std::initializer_list <utf32> kUnicodeString_oa_5F_scanner_van = {
  utf32 ('v'),
  utf32 ('a'),
  utf32 ('n'),
} ;

//--------------------------------------------------------------------------------------------------
//             Key words table 'delimitorsList'
//--------------------------------------------------------------------------------------------------

static const int32_t ktable_size_oa_5F_scanner_delimitorsList = 3 ;

static const C_unicode_lexique_table_entry ktable_for_oa_5F_scanner_delimitorsList [ktable_size_oa_5F_scanner_delimitorsList] = {
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner__2C_, Lexique_oa_5F_scanner::kToken__2C_),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner__3B_, Lexique_oa_5F_scanner::kToken__3B_),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner__2E__2E_, Lexique_oa_5F_scanner::kToken__2E__2E_)
} ;

int32_t Lexique_oa_5F_scanner::search_into_delimitorsList (const String & inSearchedString) {
  return searchInList (inSearchedString, ktable_for_oa_5F_scanner_delimitorsList, ktable_size_oa_5F_scanner_delimitorsList) ;
}

//--------------------------------------------------------------------------------------------------
//             Key words table 'keyWordList'
//--------------------------------------------------------------------------------------------------

static const int32_t ktable_size_oa_5F_scanner_keyWordList = 19 ;

static const C_unicode_lexique_table_entry ktable_for_oa_5F_scanner_keyWordList [ktable_size_oa_5F_scanner_keyWordList] = {
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_on, Lexique_oa_5F_scanner::kToken_on),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_can, Lexique_oa_5F_scanner::kToken_can),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_end, Lexique_oa_5F_scanner::kToken_end),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_van, Lexique_oa_5F_scanner::kToken_van),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_task, Lexique_oa_5F_scanner::kToken_task),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_every, Lexique_oa_5F_scanner::kToken_every),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_length, Lexique_oa_5F_scanner::kToken_length),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_offset, Lexique_oa_5F_scanner::kToken_offset),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_period, Lexique_oa_5F_scanner::kToken_period),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_system, Lexique_oa_5F_scanner::kToken_system),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_message, Lexique_oa_5F_scanner::kToken_message),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_network, Lexique_oa_5F_scanner::kToken_network),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_deadline, Lexique_oa_5F_scanner::kToken_deadline),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_duration, Lexique_oa_5F_scanner::kToken_duration),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_extended, Lexique_oa_5F_scanner::kToken_extended),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_priority, Lexique_oa_5F_scanner::kToken_priority),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_standard, Lexique_oa_5F_scanner::kToken_standard),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_processor, Lexique_oa_5F_scanner::kToken_processor),
  C_unicode_lexique_table_entry (kUnicodeString_oa_5F_scanner_scalingfactor, Lexique_oa_5F_scanner::kToken_scalingfactor)
} ;

int32_t Lexique_oa_5F_scanner::search_into_keyWordList (const String & inSearchedString) {
  return searchInList (inSearchedString, ktable_for_oa_5F_scanner_keyWordList, ktable_size_oa_5F_scanner_keyWordList) ;
}


//--------------------------------------------------------------------------------------------------
//                          getCurrentTokenString
//--------------------------------------------------------------------------------------------------

String Lexique_oa_5F_scanner::getCurrentTokenString (const cToken * inTokenPtr) const {
  const cTokenFor_oa_5F_scanner * ptr = (const cTokenFor_oa_5F_scanner *) inTokenPtr ;
  String s ;
  if (ptr == nullptr) {
    s.appendCString ("$$") ;
  }else{
    switch (ptr->mTokenCode) {
    case kToken_:
      s.appendCString ("$$") ;
      break ;
    case kToken_identifier:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("identifier") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendStringAsCLiteralStringConstant (ptr->mLexicalAttribute_identifierString) ;
      break ;
    case kToken_literal_5F_integer:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("literal_integer") ;
      s.appendChar (utf32 ('$')) ;
      s.appendChar (utf32 (' ')) ;
      s.appendUnsigned (ptr->mLexicalAttribute_ulongValue) ;
      break ;
    case kToken_system:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("system") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_end:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("end") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_task:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("task") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_standard:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("standard") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_extended:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("extended") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_message:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("message") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_length:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("length") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_priority:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("priority") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_period:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("period") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_offset:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("offset") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_on:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("on") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_deadline:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("deadline") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_duration:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("duration") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_processor:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("processor") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_can:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("can") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_van:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("van") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_network:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("network") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_scalingfactor:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("scalingfactor") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken_every:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("every") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2C_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (",") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__3B_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString (";") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    case kToken__2E__2E_:
      s.appendChar (utf32 ('$')) ;
      s.appendCString ("..") ;
      s.appendChar (utf32 ('$')) ;
      break ;
    default:
      break ;
    }
  }
  return s ;
}

//--------------------------------------------------------------------------------------------------
//               INTERNAL PARSE LEXICAL TOKEN
//--------------------------------------------------------------------------------------------------

void Lexique_oa_5F_scanner::internalParseLexicalToken (cTokenFor_oa_5F_scanner & token) {
  bool loop = true ;
  token.mLexicalAttribute_identifierString.removeAllKeepingCapacity () ;
  token.mLexicalAttribute_ulongValue = 0 ;
  mTokenStartLocation = mCurrentLocation ;
  try{
    if (testForInputUTF32CharRange (utf32 ('a'), utf32 ('z')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('Z'))) {
      do {
        proc_enterCharacterIntoString (token.mLexicalAttribute_identifierString, previousChar ()) ;
        if (testForInputUTF32CharRange (utf32 ('a'), utf32 ('z')) || testForInputUTF32CharRange (utf32 ('A'), utf32 ('Z')) || testForInputUTF32Char (utf32 ('_')) || testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (token.mTokenCode == -1) {
        token.mTokenCode = search_into_keyWordList (token.mLexicalAttribute_identifierString) ;
      }
      if (token.mTokenCode == -1) {
        token.mTokenCode = kToken_identifier ;
      }
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_oa_5F_scanner__2E__2E_, true)) {
      token.mTokenCode = kToken__2E__2E_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_oa_5F_scanner__3B_, true)) {
      token.mTokenCode = kToken__3B_ ;
      enterToken (token) ;
    }else if (testForInputUTF32String (kUnicodeString_oa_5F_scanner__2C_, true)) {
      token.mTokenCode = kToken__2C_ ;
      enterToken (token) ;
    }else if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
      proc_enterDigitIntoU32 (previousChar (), token.mLexicalAttribute_ulongValue, gLexicalMessage_oa_5F_scanner_decimalNumberTooLarge, gLexicalMessage_oa_5F_scanner_internalError) ;
      do {
        if (testForInputUTF32CharRange (utf32 ('0'), utf32 ('9'))) {
          proc_enterDigitIntoU32 (previousChar (), token.mLexicalAttribute_ulongValue, gLexicalMessage_oa_5F_scanner_decimalNumberTooLarge, gLexicalMessage_oa_5F_scanner_internalError) ;
        }else if (testForInputUTF32Char (utf32 ('_'))) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      token.mTokenCode = kToken_literal_5F_integer ;
      enterToken (token) ;
    }else if (testForInputUTF32CharRange (utf32 (1), utf32 (' '))) {
    }else if (testForInputUTF32Char (utf32 ('#'))) {
      do {
        if (testForInputUTF32CharRange (utf32 (1), utf32 ('\t')) || testForInputUTF32CharRange (utf32 ('\v'), utf32 ('~'))) {
        }else{
          loop = false ;
        }
      }while (loop) ;
      loop = true ;
      if (testForInputUTF32Char (utf32 ('\n'))) {
      }else{
        lexicalError (gLexicalMessage_oa_5F_scanner_incorrectEndOfComment COMMA_LINE_AND_SOURCE_FILE) ;
      }
    }else if (testForInputUTF32Char (utf32 ('\0'))) { // End of source text ?
      token.mTokenCode = kToken_ ; // Empty string code
    }else{ // Unknown input character
      unknownCharacterLexicalError (LINE_AND_SOURCE_FILE) ;
      token.mTokenCode = -1 ; // No token
      advance () ; // ... go throught unknown character
    }
  }catch (const C_lexicalErrorException &) {
    token.mTokenCode = -1 ; // No token
    advance () ; // ... go throught unknown character
  }
}

//--------------------------------------------------------------------------------------------------

bool Lexique_oa_5F_scanner::parseLexicalToken (void) {
  cTokenFor_oa_5F_scanner token ;
  token.mTokenCode = -1 ;
  while ((token.mTokenCode < 0) && (mCurrentChar.u32 () != '\0')) {
    internalParseLexicalToken (token) ;
  }
  if (mCurrentChar.u32 () == '\0') {
    token.mTokenCode = 0 ;
    enterToken (token) ;
  }
  return token.mTokenCode > 0 ;
}

//--------------------------------------------------------------------------------------------------
//   ROUTINES

//--------------------------------------------------------------------------------------------------
//                         E N T E R    T O K E N
//--------------------------------------------------------------------------------------------------

void Lexique_oa_5F_scanner::enterToken (cTokenFor_oa_5F_scanner & ioToken) {
  cTokenFor_oa_5F_scanner * ptr = nullptr ;
  macroMyNew (ptr, cTokenFor_oa_5F_scanner ()) ;
  ptr->mTokenCode = ioToken.mTokenCode ;
  ptr->mStartLocation = mTokenStartLocation ;
  ptr->mEndLocation = mTokenEndLocation ;
  ptr->mLexicalAttribute_identifierString = ioToken.mLexicalAttribute_identifierString ;
  ptr->mLexicalAttribute_ulongValue = ioToken.mLexicalAttribute_ulongValue ;
  enterTokenFromPointer (ptr) ;
}

//--------------------------------------------------------------------------------------------------
//               A T T R I B U T E   A C C E S S
//--------------------------------------------------------------------------------------------------

String Lexique_oa_5F_scanner::attributeValue_identifierString (void) const {
  cTokenFor_oa_5F_scanner * ptr = (cTokenFor_oa_5F_scanner *) currentTokenPtr (HERE) ;
  return ptr->mLexicalAttribute_identifierString ;
}

//--------------------------------------------------------------------------------------------------

uint32_t Lexique_oa_5F_scanner::attributeValue_ulongValue (void) const {
  cTokenFor_oa_5F_scanner * ptr = (cTokenFor_oa_5F_scanner *) currentTokenPtr (HERE) ;
  return ptr->mLexicalAttribute_ulongValue ;
}

//--------------------------------------------------------------------------------------------------
//         A S S I G N    F R O M    A T T R I B U T E
//--------------------------------------------------------------------------------------------------

GGS_LocatedString Lexique_oa_5F_scanner::synthetizedAttribute_identifierString (void) const {
  cTokenFor_oa_5F_scanner * ptr = (cTokenFor_oa_5F_scanner *) currentTokenPtr (HERE) ;
  macroValidSharedObject (ptr, cTokenFor_oa_5F_scanner) ;
  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;
  GGS_String value (ptr->mLexicalAttribute_identifierString) ;
  GGS_LocatedString result (value, currentLocation) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ Lexique_oa_5F_scanner::synthetizedAttribute_ulongValue (void) const {
  cTokenFor_oa_5F_scanner * ptr = (cTokenFor_oa_5F_scanner *) currentTokenPtr (HERE) ;
  macroValidSharedObject (ptr, cTokenFor_oa_5F_scanner) ;
  GGS_Location currentLocation (ptr->mStartLocation, ptr->mEndLocation, sourceText ()) ;
  GGS_U_33__32_ value (ptr->mLexicalAttribute_ulongValue) ;
  GGS_LocatedU_33__32_ result (value, currentLocation) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------
//                         I N T R O S P E C T I O N
//--------------------------------------------------------------------------------------------------

 GGS__5B_String_5D_ Lexique_oa_5F_scanner::symbols (LOCATION_ARGS) {
  GGS__5B_String_5D_ result = GGS__5B_String_5D_::init (THERE) ;
  result.plusPlusAssignOperation (GGS_String ("identifier") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("literal_integer") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("system") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("end") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("task") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("standard") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("extended") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("message") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("length") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("priority") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("period") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("offset") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("on") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("deadline") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("duration") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("processor") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("can") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("van") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("network") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("scalingfactor") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("every") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (",") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String (";") COMMA_HERE) ;
  result.plusPlusAssignOperation (GGS_String ("..") COMMA_HERE) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static void getKeywordLists_oa_5F_scanner (GenericUniqueArray <String> & ioList) {
  ioList.appendObject ("oa_scanner:delimitorsList") ;
  ioList.appendObject ("oa_scanner:keyWordList") ;
}

//--------------------------------------------------------------------------------------------------

static void getKeywordsForIdentifier_oa_5F_scanner (const String & inIdentifier,
                                                    bool & ioFound,
                                                    GenericUniqueArray <String> & ioList) {
  if (inIdentifier == "oa_scanner:delimitorsList") {
    ioFound = true ;
    ioList.appendObject (",") ;
    ioList.appendObject (";") ;
    ioList.appendObject ("..") ;
    ioList.sortArrayUsingCompareMethod() ;
  }
  if (inIdentifier == "oa_scanner:keyWordList") {
    ioFound = true ;
    ioList.appendObject ("on") ;
    ioList.appendObject ("can") ;
    ioList.appendObject ("end") ;
    ioList.appendObject ("van") ;
    ioList.appendObject ("task") ;
    ioList.appendObject ("every") ;
    ioList.appendObject ("length") ;
    ioList.appendObject ("offset") ;
    ioList.appendObject ("period") ;
    ioList.appendObject ("system") ;
    ioList.appendObject ("message") ;
    ioList.appendObject ("network") ;
    ioList.appendObject ("deadline") ;
    ioList.appendObject ("duration") ;
    ioList.appendObject ("extended") ;
    ioList.appendObject ("priority") ;
    ioList.appendObject ("standard") ;
    ioList.appendObject ("processor") ;
    ioList.appendObject ("scalingfactor") ;
    ioList.sortArrayUsingCompareMethod() ;
  }
}

//--------------------------------------------------------------------------------------------------

static LexiqueIntrospection lexiqueIntrospection_oa_5F_scanner
__attribute__ ((used))
__attribute__ ((unused)) (getKeywordLists_oa_5F_scanner, getKeywordsForIdentifier_oa_5F_scanner) ;

//--------------------------------------------------------------------------------------------------
//   S T Y L E   I N D E X    F O R    T E R M I N A L
//--------------------------------------------------------------------------------------------------

uint32_t Lexique_oa_5F_scanner::styleIndexForTerminal (const int32_t inTerminalIndex) const {
  static const uint32_t kTerminalSymbolStyles [25] = {0,
    1 /* oa_scanner_1_identifier */,
    4 /* oa_scanner_1_literal_5F_integer */,
    2 /* oa_scanner_1_system */,
    2 /* oa_scanner_1_end */,
    2 /* oa_scanner_1_task */,
    2 /* oa_scanner_1_standard */,
    2 /* oa_scanner_1_extended */,
    2 /* oa_scanner_1_message */,
    2 /* oa_scanner_1_length */,
    2 /* oa_scanner_1_priority */,
    2 /* oa_scanner_1_period */,
    2 /* oa_scanner_1_offset */,
    2 /* oa_scanner_1_on */,
    2 /* oa_scanner_1_deadline */,
    2 /* oa_scanner_1_duration */,
    2 /* oa_scanner_1_processor */,
    2 /* oa_scanner_1_can */,
    2 /* oa_scanner_1_van */,
    2 /* oa_scanner_1_network */,
    2 /* oa_scanner_1_scalingfactor */,
    2 /* oa_scanner_1_every */,
    3 /* oa_scanner_1__2C_ */,
    3 /* oa_scanner_1__3B_ */,
    3 /* oa_scanner_1__2E__2E_ */
  } ;
  return (inTerminalIndex >= 0) ? kTerminalSymbolStyles [inTerminalIndex] : 0 ;
}
//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element::GGS_M_5F_processor_2D_element (void) :
mProperty_lkey (),
mProperty_mIndex (),
mProperty_mStep () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element::GGS_M_5F_processor_2D_element (const GGS_M_5F_processor_2D_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mIndex (inSource.mProperty_mIndex),
mProperty_mStep (inSource.mProperty_mStep) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element & GGS_M_5F_processor_2D_element::operator = (const GGS_M_5F_processor_2D_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mIndex = inSource.mProperty_mIndex ;
  mProperty_mStep = inSource.mProperty_mStep ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_M_5F_processor_2D_element GGS_M_5F_processor_2D_element::init_21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                               const GGS_U_33__32_ & in_mIndex,
                                                                               const GGS_LocatedU_33__32_ & in_mStep,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_M_5F_processor_2D_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mIndex = in_mIndex ;
  result.mProperty_mStep = in_mStep ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor_2D_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element::GGS_M_5F_processor_2D_element (const GGS_LocatedString & inOperand0,
                                                              const GGS_U_33__32_ & inOperand1,
                                                              const GGS_LocatedU_33__32_ & inOperand2) :
mProperty_lkey (inOperand0),
mProperty_mIndex (inOperand1),
mProperty_mStep (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_processor_2D_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mIndex.isValid () && mProperty_mStep.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor_2D_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mIndex.drop () ;
  mProperty_mStep.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_processor_2D_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@M_processor-element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @M_processor-element?
//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element_3F_::GGS_M_5F_processor_2D_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element_3F_::GGS_M_5F_processor_2D_element_3F_ (const GGS_M_5F_processor_2D_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_processor_2D_element_3F_ GGS_M_5F_processor_2D_element_3F_::init_nil (void) {
  GGS_M_5F_processor_2D_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_processor_2D_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_processor_2D_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_processor_2D_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_M_5F_processor_2D_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_processor_2D_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element::GGS_M_5F_network_2D_element (void) :
mProperty_lkey (),
mProperty_mIndex (),
mProperty_mCANnetwork (),
mProperty_mScalingFactor () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element::GGS_M_5F_network_2D_element (const GGS_M_5F_network_2D_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mIndex (inSource.mProperty_mIndex),
mProperty_mCANnetwork (inSource.mProperty_mCANnetwork),
mProperty_mScalingFactor (inSource.mProperty_mScalingFactor) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element & GGS_M_5F_network_2D_element::operator = (const GGS_M_5F_network_2D_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mIndex = inSource.mProperty_mIndex ;
  mProperty_mCANnetwork = inSource.mProperty_mCANnetwork ;
  mProperty_mScalingFactor = inSource.mProperty_mScalingFactor ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_M_5F_network_2D_element GGS_M_5F_network_2D_element::init_21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                               const GGS_U_33__32_ & in_mIndex,
                                                                               const GGS_Bool & in_mCANnetwork,
                                                                               const GGS_LocatedU_33__32_ & in_mScalingFactor,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_M_5F_network_2D_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mIndex = in_mIndex ;
  result.mProperty_mCANnetwork = in_mCANnetwork ;
  result.mProperty_mScalingFactor = in_mScalingFactor ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network_2D_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element::GGS_M_5F_network_2D_element (const GGS_LocatedString & inOperand0,
                                                          const GGS_U_33__32_ & inOperand1,
                                                          const GGS_Bool & inOperand2,
                                                          const GGS_LocatedU_33__32_ & inOperand3) :
mProperty_lkey (inOperand0),
mProperty_mIndex (inOperand1),
mProperty_mCANnetwork (inOperand2),
mProperty_mScalingFactor (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_network_2D_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mIndex.isValid () && mProperty_mCANnetwork.isValid () && mProperty_mScalingFactor.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network_2D_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mIndex.drop () ;
  mProperty_mCANnetwork.drop () ;
  mProperty_mScalingFactor.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_network_2D_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@M_network-element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @M_network-element?
//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element_3F_::GGS_M_5F_network_2D_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element_3F_::GGS_M_5F_network_2D_element_3F_ (const GGS_M_5F_network_2D_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_network_2D_element_3F_ GGS_M_5F_network_2D_element_3F_::init_nil (void) {
  GGS_M_5F_network_2D_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_network_2D_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_network_2D_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_network_2D_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_M_5F_network_2D_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_network_2D_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element::GGS_M_5F_messages_2D_element (void) :
mProperty_lkey (),
mProperty_mIndex (),
mProperty_mClass (),
mProperty_mNetworkIndex (),
mProperty_mBytesCount (),
mProperty_mPriority (),
mProperty_mOffset (),
mProperty_mDeadline (),
mProperty_mPeriod (),
mProperty_mMessageKind () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element::GGS_M_5F_messages_2D_element (const GGS_M_5F_messages_2D_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mIndex (inSource.mProperty_mIndex),
mProperty_mClass (inSource.mProperty_mClass),
mProperty_mNetworkIndex (inSource.mProperty_mNetworkIndex),
mProperty_mBytesCount (inSource.mProperty_mBytesCount),
mProperty_mPriority (inSource.mProperty_mPriority),
mProperty_mOffset (inSource.mProperty_mOffset),
mProperty_mDeadline (inSource.mProperty_mDeadline),
mProperty_mPeriod (inSource.mProperty_mPeriod),
mProperty_mMessageKind (inSource.mProperty_mMessageKind) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element & GGS_M_5F_messages_2D_element::operator = (const GGS_M_5F_messages_2D_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mIndex = inSource.mProperty_mIndex ;
  mProperty_mClass = inSource.mProperty_mClass ;
  mProperty_mNetworkIndex = inSource.mProperty_mNetworkIndex ;
  mProperty_mBytesCount = inSource.mProperty_mBytesCount ;
  mProperty_mPriority = inSource.mProperty_mPriority ;
  mProperty_mOffset = inSource.mProperty_mOffset ;
  mProperty_mDeadline = inSource.mProperty_mDeadline ;
  mProperty_mPeriod = inSource.mProperty_mPeriod ;
  mProperty_mMessageKind = inSource.mProperty_mMessageKind ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_M_5F_messages_2D_element GGS_M_5F_messages_2D_element::init_21__21__21__21__21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                         const GGS_U_33__32_ & in_mIndex,
                                                                                                         const GGS_LocatedU_33__32_ & in_mClass,
                                                                                                         const GGS_U_33__32_ & in_mNetworkIndex,
                                                                                                         const GGS_LocatedU_33__32_ & in_mBytesCount,
                                                                                                         const GGS_LocatedU_33__32_ & in_mPriority,
                                                                                                         const GGS_LocatedU_33__32_ & in_mOffset,
                                                                                                         const GGS_LocatedU_33__32_ & in_mDeadline,
                                                                                                         const GGS_LocatedU_33__32_ & in_mPeriod,
                                                                                                         const GGS_AC_5F_canMessage & in_mMessageKind,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_M_5F_messages_2D_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mIndex = in_mIndex ;
  result.mProperty_mClass = in_mClass ;
  result.mProperty_mNetworkIndex = in_mNetworkIndex ;
  result.mProperty_mBytesCount = in_mBytesCount ;
  result.mProperty_mPriority = in_mPriority ;
  result.mProperty_mOffset = in_mOffset ;
  result.mProperty_mDeadline = in_mDeadline ;
  result.mProperty_mPeriod = in_mPeriod ;
  result.mProperty_mMessageKind = in_mMessageKind ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages_2D_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element::GGS_M_5F_messages_2D_element (const GGS_LocatedString & inOperand0,
                                                            const GGS_U_33__32_ & inOperand1,
                                                            const GGS_LocatedU_33__32_ & inOperand2,
                                                            const GGS_U_33__32_ & inOperand3,
                                                            const GGS_LocatedU_33__32_ & inOperand4,
                                                            const GGS_LocatedU_33__32_ & inOperand5,
                                                            const GGS_LocatedU_33__32_ & inOperand6,
                                                            const GGS_LocatedU_33__32_ & inOperand7,
                                                            const GGS_LocatedU_33__32_ & inOperand8,
                                                            const GGS_AC_5F_canMessage & inOperand9) :
mProperty_lkey (inOperand0),
mProperty_mIndex (inOperand1),
mProperty_mClass (inOperand2),
mProperty_mNetworkIndex (inOperand3),
mProperty_mBytesCount (inOperand4),
mProperty_mPriority (inOperand5),
mProperty_mOffset (inOperand6),
mProperty_mDeadline (inOperand7),
mProperty_mPeriod (inOperand8),
mProperty_mMessageKind (inOperand9) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_messages_2D_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mIndex.isValid () && mProperty_mClass.isValid () && mProperty_mNetworkIndex.isValid () && mProperty_mBytesCount.isValid () && mProperty_mPriority.isValid () && mProperty_mOffset.isValid () && mProperty_mDeadline.isValid () && mProperty_mPeriod.isValid () && mProperty_mMessageKind.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages_2D_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mIndex.drop () ;
  mProperty_mClass.drop () ;
  mProperty_mNetworkIndex.drop () ;
  mProperty_mBytesCount.drop () ;
  mProperty_mPriority.drop () ;
  mProperty_mOffset.drop () ;
  mProperty_mDeadline.drop () ;
  mProperty_mPeriod.drop () ;
  mProperty_mMessageKind.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_messages_2D_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@M_messages-element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @M_messages-element?
//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element_3F_::GGS_M_5F_messages_2D_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element_3F_::GGS_M_5F_messages_2D_element_3F_ (const GGS_M_5F_messages_2D_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_messages_2D_element_3F_ GGS_M_5F_messages_2D_element_3F_::init_nil (void) {
  GGS_M_5F_messages_2D_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_messages_2D_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_messages_2D_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_messages_2D_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_M_5F_messages_2D_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_messages_2D_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element::GGS_M_5F_tasks_2D_element (void) :
mProperty_lkey (),
mProperty_mIndex (),
mProperty_mPriority (),
mProperty_mOffset (),
mProperty_mDeadline (),
mProperty_mDurationMin (),
mProperty_mDurationMax (),
mProperty_mProcessor (),
mProperty_mPeriod (),
mProperty_mTaskKind () {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element::GGS_M_5F_tasks_2D_element (const GGS_M_5F_tasks_2D_element & inSource) :
mProperty_lkey (inSource.mProperty_lkey),
mProperty_mIndex (inSource.mProperty_mIndex),
mProperty_mPriority (inSource.mProperty_mPriority),
mProperty_mOffset (inSource.mProperty_mOffset),
mProperty_mDeadline (inSource.mProperty_mDeadline),
mProperty_mDurationMin (inSource.mProperty_mDurationMin),
mProperty_mDurationMax (inSource.mProperty_mDurationMax),
mProperty_mProcessor (inSource.mProperty_mProcessor),
mProperty_mPeriod (inSource.mProperty_mPeriod),
mProperty_mTaskKind (inSource.mProperty_mTaskKind) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element & GGS_M_5F_tasks_2D_element::operator = (const GGS_M_5F_tasks_2D_element & inSource) {
  mProperty_lkey = inSource.mProperty_lkey ;
  mProperty_mIndex = inSource.mProperty_mIndex ;
  mProperty_mPriority = inSource.mProperty_mPriority ;
  mProperty_mOffset = inSource.mProperty_mOffset ;
  mProperty_mDeadline = inSource.mProperty_mDeadline ;
  mProperty_mDurationMin = inSource.mProperty_mDurationMin ;
  mProperty_mDurationMax = inSource.mProperty_mDurationMax ;
  mProperty_mProcessor = inSource.mProperty_mProcessor ;
  mProperty_mPeriod = inSource.mProperty_mPeriod ;
  mProperty_mTaskKind = inSource.mProperty_mTaskKind ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_M_5F_tasks_2D_element GGS_M_5F_tasks_2D_element::init_21__21__21__21__21__21__21__21__21__21_ (const GGS_LocatedString & in_lkey,
                                                                                                   const GGS_U_33__32_ & in_mIndex,
                                                                                                   const GGS_LocatedU_33__32_ & in_mPriority,
                                                                                                   const GGS_LocatedU_33__32_ & in_mOffset,
                                                                                                   const GGS_LocatedU_33__32_ & in_mDeadline,
                                                                                                   const GGS_LocatedU_33__32_ & in_mDurationMin,
                                                                                                   const GGS_LocatedU_33__32_ & in_mDurationMax,
                                                                                                   const GGS_U_33__32_ & in_mProcessor,
                                                                                                   const GGS_LocatedU_33__32_ & in_mPeriod,
                                                                                                   const GGS_AC_5F_task & in_mTaskKind,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_M_5F_tasks_2D_element result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_lkey = in_lkey ;
  result.mProperty_mIndex = in_mIndex ;
  result.mProperty_mPriority = in_mPriority ;
  result.mProperty_mOffset = in_mOffset ;
  result.mProperty_mDeadline = in_mDeadline ;
  result.mProperty_mDurationMin = in_mDurationMin ;
  result.mProperty_mDurationMax = in_mDurationMax ;
  result.mProperty_mProcessor = in_mProcessor ;
  result.mProperty_mPeriod = in_mPeriod ;
  result.mProperty_mTaskKind = in_mTaskKind ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks_2D_element::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element::GGS_M_5F_tasks_2D_element (const GGS_LocatedString & inOperand0,
                                                      const GGS_U_33__32_ & inOperand1,
                                                      const GGS_LocatedU_33__32_ & inOperand2,
                                                      const GGS_LocatedU_33__32_ & inOperand3,
                                                      const GGS_LocatedU_33__32_ & inOperand4,
                                                      const GGS_LocatedU_33__32_ & inOperand5,
                                                      const GGS_LocatedU_33__32_ & inOperand6,
                                                      const GGS_U_33__32_ & inOperand7,
                                                      const GGS_LocatedU_33__32_ & inOperand8,
                                                      const GGS_AC_5F_task & inOperand9) :
mProperty_lkey (inOperand0),
mProperty_mIndex (inOperand1),
mProperty_mPriority (inOperand2),
mProperty_mOffset (inOperand3),
mProperty_mDeadline (inOperand4),
mProperty_mDurationMin (inOperand5),
mProperty_mDurationMax (inOperand6),
mProperty_mProcessor (inOperand7),
mProperty_mPeriod (inOperand8),
mProperty_mTaskKind (inOperand9) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_tasks_2D_element::isValid (void) const {
  return mProperty_lkey.isValid () && mProperty_mIndex.isValid () && mProperty_mPriority.isValid () && mProperty_mOffset.isValid () && mProperty_mDeadline.isValid () && mProperty_mDurationMin.isValid () && mProperty_mDurationMax.isValid () && mProperty_mProcessor.isValid () && mProperty_mPeriod.isValid () && mProperty_mTaskKind.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks_2D_element::drop (void) {
  mProperty_lkey.drop () ;
  mProperty_mIndex.drop () ;
  mProperty_mPriority.drop () ;
  mProperty_mOffset.drop () ;
  mProperty_mDeadline.drop () ;
  mProperty_mDurationMin.drop () ;
  mProperty_mDurationMax.drop () ;
  mProperty_mProcessor.drop () ;
  mProperty_mPeriod.drop () ;
  mProperty_mTaskKind.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_tasks_2D_element::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@M_tasks-element" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Optional @M_tasks-element?
//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element_3F_::GGS_M_5F_tasks_2D_element_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element_3F_::GGS_M_5F_tasks_2D_element_3F_ (const GGS_M_5F_tasks_2D_element & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_M_5F_tasks_2D_element_3F_ GGS_M_5F_tasks_2D_element_3F_::init_nil (void) {
  GGS_M_5F_tasks_2D_element_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_tasks_2D_element_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_M_5F_tasks_2D_element_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_M_5F_tasks_2D_element_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_M_5F_tasks_2D_element () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_M_5F_tasks_2D_element_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//------------------------------------------------------------------------------------------------

void cParser_oa_5F_parser::rule_oa_5F_parser_axiome_i0_ (Lexique_oa_5F_scanner * inCompiler) {
  GGS_M_5F_processor var_outProcessorMap_485 = GGS_M_5F_processor::init (HERE) ;
  GGS_M_5F_network var_outNetworkMap_536 = GGS_M_5F_network::init (HERE) ;
  GGS_M_5F_messages var_outMessagesMap_584 = GGS_M_5F_messages::init (HERE) ;
  GGS_M_5F_tasks var_outTaskMap_631 = GGS_M_5F_tasks::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_system COMMA_SOURCE_FILE ("oa_parser.galgas4", 16)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_oa_5F_parser_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_processor COMMA_SOURCE_FILE ("oa_parser.galgas4", 19)) ;
      GGS_LocatedString var_processorName_723 = inCompiler->synthetizedAttribute_identifierString () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 20)) ;
      GGS_LocatedU_33__32_ var_step_758 ;
      switch (select_oa_5F_parser_1 (inCompiler)) {
      case 1: {
        var_step_758 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 23)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_scalingfactor COMMA_SOURCE_FILE ("oa_parser.galgas4", 25)) ;
        var_step_758 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 26)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::equal, var_step_758.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GenericArray <FixItDescription> fixItArray2 ;
            inCompiler->emitSemanticError (var_step_758.readProperty_location (), GGS_String ("the step value must be > 0"), fixItArray2  COMMA_SOURCE_FILE ("oa_parser.galgas4", 28)) ;
          }
        }
      } break ;
      default:
        break ;
      }
      {
      var_outProcessorMap_485.setter_insertKey (var_processorName_723, var_outProcessorMap_485.getter_count (SOURCE_FILE ("oa_parser.galgas4", 31)), var_step_758, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 31)) ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 32)) ;
    } break ;
    case 3: {
      GGS_Bool var_network_1084 ;
      switch (select_oa_5F_parser_2 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_can COMMA_SOURCE_FILE ("oa_parser.galgas4", 36)) ;
        var_network_1084 = GGS_Bool (true) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_van COMMA_SOURCE_FILE ("oa_parser.galgas4", 39)) ;
        var_network_1084 = GGS_Bool (false) ;
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_network COMMA_SOURCE_FILE ("oa_parser.galgas4", 42)) ;
      GGS_LocatedString var_networkName_1222 = inCompiler->synthetizedAttribute_identifierString () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 43)) ;
      GGS_LocatedU_33__32_ var_factor_1255 ;
      switch (select_oa_5F_parser_3 (inCompiler)) {
      case 1: {
        var_factor_1255 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 46)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_scalingfactor COMMA_SOURCE_FILE ("oa_parser.galgas4", 48)) ;
        var_factor_1255 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 49)) ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (ComparisonKind::equal, var_factor_1255.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GenericArray <FixItDescription> fixItArray4 ;
            inCompiler->emitSemanticError (var_factor_1255.readProperty_location (), GGS_String ("the factor value must be > 0"), fixItArray4  COMMA_SOURCE_FILE ("oa_parser.galgas4", 51)) ;
          }
        }
      } break ;
      default:
        break ;
      }
      {
      var_outNetworkMap_536.setter_insertKey (var_networkName_1222, var_outNetworkMap_536.getter_count (SOURCE_FILE ("oa_parser.galgas4", 54)), var_network_1084, var_factor_1255, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 54)) ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 55)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_task COMMA_SOURCE_FILE ("oa_parser.galgas4", 57)) ;
      GGS_LocatedString var_taskName_1617 = inCompiler->synthetizedAttribute_identifierString () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 58)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_priority COMMA_SOURCE_FILE ("oa_parser.galgas4", 59)) ;
      GGS_LocatedU_33__32_ var_taskPriority_1670 = inCompiler->synthetizedAttribute_ulongValue () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 60)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_duration COMMA_SOURCE_FILE ("oa_parser.galgas4", 61)) ;
      GGS_LocatedU_33__32_ var_taskDurationMin_1727 = inCompiler->synthetizedAttribute_ulongValue () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 62)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__2E__2E_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 63)) ;
      GGS_LocatedU_33__32_ var_taskDurationMax_1781 = inCompiler->synthetizedAttribute_ulongValue () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 64)) ;
      GGS_LocatedU_33__32_ var_taskOffset_1818 ;
      GGS_Bool var_explicitOffset_1843 ;
      switch (select_oa_5F_parser_4 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_offset COMMA_SOURCE_FILE ("oa_parser.galgas4", 68)) ;
        var_taskOffset_1818 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 69)) ;
        var_explicitOffset_1843 = GGS_Bool (true) ;
      } break ;
      case 2: {
        var_taskOffset_1818 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 72)), inCompiler COMMA_HERE) ;
        var_explicitOffset_1843 = GGS_Bool (false) ;
      } break ;
      default:
        break ;
      }
      GGS_LocatedU_33__32_ var_taskDeadline_2068 ;
      switch (select_oa_5F_parser_5 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_deadline COMMA_SOURCE_FILE ("oa_parser.galgas4", 77)) ;
        var_taskDeadline_2068 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 78)) ;
      } break ;
      case 2: {
        var_taskDeadline_2068 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (4294967295U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 80)), inCompiler COMMA_HERE) ;
      } break ;
      default:
        break ;
      }
      GGS_AC_5F_task var_taskKind_2245 ;
      GGS_U_33__32_ var_taskProcessorIndex_2267 ;
      GGS_LocatedU_33__32_ var_taskPeriod_2306 ;
      switch (select_oa_5F_parser_6 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_period COMMA_SOURCE_FILE ("oa_parser.galgas4", 86)) ;
        var_taskPeriod_2306 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 87)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_processor COMMA_SOURCE_FILE ("oa_parser.galgas4", 88)) ;
        GGS_LocatedString var_taskProcessorName_2425 = inCompiler->synthetizedAttribute_identifierString () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 89)) ;
        GGS_LocatedU_33__32_ joker_2517 ; // Joker input parameter
        var_outProcessorMap_485.method_searchKey (var_taskProcessorName_2425, var_taskProcessorIndex_2267, joker_2517, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 90)) ;
        var_taskKind_2245 = GGS_C_5F_independantTask::init (inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_on COMMA_SOURCE_FILE ("oa_parser.galgas4", 93)) ;
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = var_explicitOffset_1843.boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            GenericArray <FixItDescription> fixItArray6 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 95)), GGS_String ("A dependant task cannot have an offset"), fixItArray6  COMMA_SOURCE_FILE ("oa_parser.galgas4", 95)) ;
          }
        }
        switch (select_oa_5F_parser_7 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_task COMMA_SOURCE_FILE ("oa_parser.galgas4", 98)) ;
          GGS_LocatedString var_masterTaskName_2743 = inCompiler->synthetizedAttribute_identifierString () ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 99)) ;
          GGS_LocatedU_33__32_ var_every_2783 ;
          switch (select_oa_5F_parser_8 (inCompiler)) {
          case 1: {
            var_every_2783 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 102)), inCompiler COMMA_HERE) ;
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_every COMMA_SOURCE_FILE ("oa_parser.galgas4", 104)) ;
            var_every_2783 = inCompiler->synthetizedAttribute_ulongValue () ;
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 105)) ;
          } break ;
          default:
            break ;
          }
          GGS_U_33__32_ var_masterTaskIndex_2985 ;
          GGS_LocatedU_33__32_ joker_3002 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3006 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3010 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3014 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3018 ; // Joker input parameter
          GGS_AC_5F_task joker_3056 ; // Joker input parameter
          var_outTaskMap_631.method_searchKey (var_masterTaskName_2743, var_masterTaskIndex_2985, joker_3002, joker_3006, joker_3010, joker_3014, joker_3018, var_taskProcessorIndex_2267, var_taskPeriod_2306, joker_3056, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 107)) ;
          var_taskKind_2245 = GGS_C_5F_taskDependsFromTask::init_21__21_ (var_masterTaskIndex_2985, var_every_2783, inCompiler COMMA_HERE) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 110)) ;
          GGS_LocatedString var_masterMessageName_3182 = inCompiler->synthetizedAttribute_identifierString () ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 111)) ;
          GGS_U_33__32_ var_masterMessageIndex_3259 ;
          GGS_LocatedU_33__32_ joker_3279 ; // Joker input parameter
          GGS_U_33__32_ joker_3283 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3287 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3291 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3295 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_3299 ; // Joker input parameter
          GGS_AC_5F_canMessage joker_3316 ; // Joker input parameter
          var_outMessagesMap_584.method_searchKey (var_masterMessageName_3182, var_masterMessageIndex_3259, joker_3279, joker_3283, joker_3287, joker_3291, joker_3295, joker_3299, var_taskPeriod_2306, joker_3316, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 112)) ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_processor COMMA_SOURCE_FILE ("oa_parser.galgas4", 113)) ;
          GGS_LocatedString var_taskProcessorName_3367 = inCompiler->synthetizedAttribute_identifierString () ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 114)) ;
          GGS_LocatedU_33__32_ var_every_3410 ;
          switch (select_oa_5F_parser_9 (inCompiler)) {
          case 1: {
            var_every_3410 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 117)), inCompiler COMMA_HERE) ;
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_every COMMA_SOURCE_FILE ("oa_parser.galgas4", 119)) ;
            var_every_3410 = inCompiler->synthetizedAttribute_ulongValue () ;
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 120)) ;
          } break ;
          default:
            break ;
          }
          GGS_LocatedU_33__32_ joker_3636 ; // Joker input parameter
          var_outProcessorMap_485.method_searchKey (var_taskProcessorName_3367, var_taskProcessorIndex_2267, joker_3636, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 122)) ;
          var_taskKind_2245 = GGS_C_5F_taskDependsFromMessage::init_21__21_ (var_masterMessageIndex_3259, var_every_3410, inCompiler COMMA_HERE) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
      {
      var_outTaskMap_631.setter_insertKey (var_taskName_1617, var_outTaskMap_631.getter_count (SOURCE_FILE ("oa_parser.galgas4", 126)), var_taskPriority_1670, var_taskOffset_1818, var_taskDeadline_2068, var_taskDurationMin_1727, var_taskDurationMax_1781, var_taskProcessorIndex_2267, var_taskPeriod_2306, var_taskKind_2245, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 126)) ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 135)) ;
    } break ;
    case 5: {
      GGS_LocatedU_33__32_ var_messageClass_4258 ;
      switch (select_oa_5F_parser_10 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_standard COMMA_SOURCE_FILE ("oa_parser.galgas4", 139)) ;
        var_messageClass_4258 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 140)), inCompiler COMMA_HERE) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 141)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_extended COMMA_SOURCE_FILE ("oa_parser.galgas4", 143)) ;
        var_messageClass_4258 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 144)), inCompiler COMMA_HERE) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 145)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 147)) ;
        var_messageClass_4258 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (2U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 148)), inCompiler COMMA_HERE) ;
      } break ;
      default:
        break ;
      }
      GGS_LocatedString var_messageName_4571 = inCompiler->synthetizedAttribute_identifierString () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 150)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_network COMMA_SOURCE_FILE ("oa_parser.galgas4", 151)) ;
      GGS_LocatedString var_networkName_4621 = inCompiler->synthetizedAttribute_identifierString () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 152)) ;
      GGS_U_33__32_ var_networkIndex_4681 ;
      GGS_Bool var_cannetwork_4700 ;
      GGS_LocatedU_33__32_ joker_4712 ; // Joker input parameter
      var_outNetworkMap_536.method_searchKey (var_networkName_4621, var_networkIndex_4681, var_cannetwork_4700, joker_4712, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 153)) ;
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_cannetwork_4700.operator_and (GGS_Bool (ComparisonKind::equal, var_messageClass_4258.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (2U)))) COMMA_SOURCE_FILE ("oa_parser.galgas4", 154)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (var_messageClass_4258.readProperty_location (), GGS_String ("a CAN message must be either standard either extended"), fixItArray8  COMMA_SOURCE_FILE ("oa_parser.galgas4", 155)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          test_9 = var_cannetwork_4700.operator_not (SOURCE_FILE ("oa_parser.galgas4", 156)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_messageClass_4258.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (2U)))) COMMA_SOURCE_FILE ("oa_parser.galgas4", 156)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            GenericArray <FixItDescription> fixItArray10 ;
            inCompiler->emitSemanticError (var_messageClass_4258.readProperty_location (), GGS_String ("a VAN message cannot be standard or extended"), fixItArray10  COMMA_SOURCE_FILE ("oa_parser.galgas4", 157)) ;
          }
        }
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_length COMMA_SOURCE_FILE ("oa_parser.galgas4", 159)) ;
      GGS_LocatedU_33__32_ var_bytesCount_5027 = inCompiler->synthetizedAttribute_ulongValue () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 160)) ;
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = var_cannetwork_4700.operator_and (GGS_Bool (ComparisonKind::greaterThan, var_bytesCount_5027.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (8U)))) COMMA_SOURCE_FILE ("oa_parser.galgas4", 161)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (var_bytesCount_5027.readProperty_location (), GGS_String ("CAN message length must be <= 8 bytes"), fixItArray12  COMMA_SOURCE_FILE ("oa_parser.galgas4", 162)) ;
        }
      }
      if (GalgasBool::boolFalse == test_11) {
        GalgasBool test_13 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_13) {
          test_13 = var_cannetwork_4700.operator_not (SOURCE_FILE ("oa_parser.galgas4", 163)).operator_and (GGS_Bool (ComparisonKind::greaterThan, var_bytesCount_5027.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (28U)))) COMMA_SOURCE_FILE ("oa_parser.galgas4", 163)).boolEnum () ;
          if (GalgasBool::boolTrue == test_13) {
            GenericArray <FixItDescription> fixItArray14 ;
            inCompiler->emitSemanticError (var_bytesCount_5027.readProperty_location (), GGS_String ("VAN message must be <= 28 bytes"), fixItArray14  COMMA_SOURCE_FILE ("oa_parser.galgas4", 164)) ;
          }
        }
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_priority COMMA_SOURCE_FILE ("oa_parser.galgas4", 166)) ;
      GGS_LocatedU_33__32_ var_priority_5316 = inCompiler->synthetizedAttribute_ulongValue () ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 167)) ;
      GGS_LocatedU_33__32_ var_offset_5346 ;
      GGS_Bool var_explicitOffset_5367 ;
      switch (select_oa_5F_parser_11 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_offset COMMA_SOURCE_FILE ("oa_parser.galgas4", 171)) ;
        var_offset_5346 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 172)) ;
        var_explicitOffset_5367 = GGS_Bool (true) ;
      } break ;
      case 2: {
        var_offset_5346 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 175)), inCompiler COMMA_HERE) ;
        var_explicitOffset_5367 = GGS_Bool (false) ;
      } break ;
      default:
        break ;
      }
      GGS_LocatedU_33__32_ var_deadline_5583 ;
      switch (select_oa_5F_parser_12 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_deadline COMMA_SOURCE_FILE ("oa_parser.galgas4", 180)) ;
        var_deadline_5583 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 181)) ;
      } break ;
      case 2: {
        var_deadline_5583 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (4294967295U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 183)), inCompiler COMMA_HERE) ;
      } break ;
      default:
        break ;
      }
      GGS_AC_5F_canMessage var_messageKind_5754 ;
      GGS_LocatedU_33__32_ var_period_5786 ;
      switch (select_oa_5F_parser_13 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_period COMMA_SOURCE_FILE ("oa_parser.galgas4", 188)) ;
        var_period_5786 = inCompiler->synthetizedAttribute_ulongValue () ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 189)) ;
        var_messageKind_5754 = GGS_C_5F_canIndependantMessage::init (inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_on COMMA_SOURCE_FILE ("oa_parser.galgas4", 192)) ;
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          test_15 = var_explicitOffset_5367.boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            GenericArray <FixItDescription> fixItArray16 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 194)), GGS_String ("A dependant task cannot have an offset"), fixItArray16  COMMA_SOURCE_FILE ("oa_parser.galgas4", 194)) ;
          }
        }
        switch (select_oa_5F_parser_14 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 197)) ;
          GGS_LocatedString var_name_6089 = inCompiler->synthetizedAttribute_identifierString () ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 198)) ;
          GGS_U_33__32_ var_messageIndex_6140 ;
          GGS_LocatedU_33__32_ joker_6154 ; // Joker input parameter
          GGS_U_33__32_ joker_6158 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6162 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6166 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6170 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6174 ; // Joker input parameter
          GGS_AC_5F_canMessage joker_6187 ; // Joker input parameter
          var_outMessagesMap_584.method_searchKey (var_name_6089, var_messageIndex_6140, joker_6154, joker_6158, joker_6162, joker_6166, joker_6170, joker_6174, var_period_5786, joker_6187, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 199)) ;
          var_messageKind_5754 = GGS_C_5F_canMessageFromMessage::init_21_ (var_messageIndex_6140, inCompiler COMMA_HERE) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_task COMMA_SOURCE_FILE ("oa_parser.galgas4", 202)) ;
          GGS_LocatedString var_taskName_6305 = inCompiler->synthetizedAttribute_identifierString () ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 203)) ;
          GGS_U_33__32_ var_taskIndex_6360 ;
          GGS_LocatedU_33__32_ joker_6371 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6375 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6379 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6383 ; // Joker input parameter
          GGS_LocatedU_33__32_ joker_6387 ; // Joker input parameter
          GGS_U_33__32_ joker_6391 ; // Joker input parameter
          GGS_AC_5F_task joker_6404 ; // Joker input parameter
          var_outTaskMap_631.method_searchKey (var_taskName_6305, var_taskIndex_6360, joker_6371, joker_6375, joker_6379, joker_6383, joker_6387, joker_6391, var_period_5786, joker_6404, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 204)) ;
          var_messageKind_5754 = GGS_C_5F_canMessageFromTask::init_21_ (var_taskIndex_6360, inCompiler COMMA_HERE) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
      {
      var_outMessagesMap_584.setter_insertKey (var_messageName_4571, var_outMessagesMap_584.getter_count (SOURCE_FILE ("oa_parser.galgas4", 208)), var_messageClass_4258, var_networkIndex_4681, var_bytesCount_5027, var_priority_5316, var_offset_5346, var_deadline_5583, var_period_5786, var_messageKind_5754, inCompiler COMMA_SOURCE_FILE ("oa_parser.galgas4", 208)) ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 210)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_end COMMA_SOURCE_FILE ("oa_parser.galgas4", 212)) ;
  {
  routine_performComputations_26__26__26__26_ (var_outProcessorMap_485, var_outNetworkMap_536, var_outMessagesMap_584, var_outTaskMap_631, inCompiler  COMMA_SOURCE_FILE ("oa_parser.galgas4", 213)) ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_oa_5F_parser::rule_oa_5F_parser_axiome_i0_indexing (Lexique_oa_5F_scanner * inCompiler) {
  inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_system COMMA_SOURCE_FILE ("oa_parser.galgas4", 16)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_oa_5F_parser_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_processor COMMA_SOURCE_FILE ("oa_parser.galgas4", 19)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 20)) ;
      switch (select_oa_5F_parser_1 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_scalingfactor COMMA_SOURCE_FILE ("oa_parser.galgas4", 25)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 26)) ;
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 32)) ;
    } break ;
    case 3: {
      switch (select_oa_5F_parser_2 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_can COMMA_SOURCE_FILE ("oa_parser.galgas4", 36)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_van COMMA_SOURCE_FILE ("oa_parser.galgas4", 39)) ;
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_network COMMA_SOURCE_FILE ("oa_parser.galgas4", 42)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 43)) ;
      switch (select_oa_5F_parser_3 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_scalingfactor COMMA_SOURCE_FILE ("oa_parser.galgas4", 48)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 49)) ;
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 55)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_task COMMA_SOURCE_FILE ("oa_parser.galgas4", 57)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 58)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_priority COMMA_SOURCE_FILE ("oa_parser.galgas4", 59)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 60)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_duration COMMA_SOURCE_FILE ("oa_parser.galgas4", 61)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 62)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__2E__2E_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 63)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 64)) ;
      switch (select_oa_5F_parser_4 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_offset COMMA_SOURCE_FILE ("oa_parser.galgas4", 68)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 69)) ;
      } break ;
      case 2: {
      } break ;
      default:
        break ;
      }
      switch (select_oa_5F_parser_5 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_deadline COMMA_SOURCE_FILE ("oa_parser.galgas4", 77)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 78)) ;
      } break ;
      case 2: {
      } break ;
      default:
        break ;
      }
      switch (select_oa_5F_parser_6 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_period COMMA_SOURCE_FILE ("oa_parser.galgas4", 86)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 87)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_processor COMMA_SOURCE_FILE ("oa_parser.galgas4", 88)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 89)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_on COMMA_SOURCE_FILE ("oa_parser.galgas4", 93)) ;
        switch (select_oa_5F_parser_7 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_task COMMA_SOURCE_FILE ("oa_parser.galgas4", 98)) ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 99)) ;
          switch (select_oa_5F_parser_8 (inCompiler)) {
          case 1: {
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_every COMMA_SOURCE_FILE ("oa_parser.galgas4", 104)) ;
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 105)) ;
          } break ;
          default:
            break ;
          }
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 110)) ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 111)) ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_processor COMMA_SOURCE_FILE ("oa_parser.galgas4", 113)) ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 114)) ;
          switch (select_oa_5F_parser_9 (inCompiler)) {
          case 1: {
          } break ;
          case 2: {
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_every COMMA_SOURCE_FILE ("oa_parser.galgas4", 119)) ;
            inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 120)) ;
          } break ;
          default:
            break ;
          }
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 135)) ;
    } break ;
    case 5: {
      switch (select_oa_5F_parser_10 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_standard COMMA_SOURCE_FILE ("oa_parser.galgas4", 139)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 141)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_extended COMMA_SOURCE_FILE ("oa_parser.galgas4", 143)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 145)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 147)) ;
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 150)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_network COMMA_SOURCE_FILE ("oa_parser.galgas4", 151)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 152)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_length COMMA_SOURCE_FILE ("oa_parser.galgas4", 159)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 160)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_priority COMMA_SOURCE_FILE ("oa_parser.galgas4", 166)) ;
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 167)) ;
      switch (select_oa_5F_parser_11 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_offset COMMA_SOURCE_FILE ("oa_parser.galgas4", 171)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 172)) ;
      } break ;
      case 2: {
      } break ;
      default:
        break ;
      }
      switch (select_oa_5F_parser_12 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_deadline COMMA_SOURCE_FILE ("oa_parser.galgas4", 180)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 181)) ;
      } break ;
      case 2: {
      } break ;
      default:
        break ;
      }
      switch (select_oa_5F_parser_13 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_period COMMA_SOURCE_FILE ("oa_parser.galgas4", 188)) ;
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_literal_5F_integer COMMA_SOURCE_FILE ("oa_parser.galgas4", 189)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_on COMMA_SOURCE_FILE ("oa_parser.galgas4", 192)) ;
        switch (select_oa_5F_parser_14 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_message COMMA_SOURCE_FILE ("oa_parser.galgas4", 197)) ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 198)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_task COMMA_SOURCE_FILE ("oa_parser.galgas4", 202)) ;
          inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_identifier COMMA_SOURCE_FILE ("oa_parser.galgas4", 203)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken__3B_ COMMA_SOURCE_FILE ("oa_parser.galgas4", 210)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_oa_5F_scanner::kToken_end COMMA_SOURCE_FILE ("oa_parser.galgas4", 212)) ;
}

//--------------------------------------------------------------------------------------------------
//  Grammar oa_grammar: Unicode strings
//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
//
//                                     LL(1) PRODUCTION RULES                                       
//
//--------------------------------------------------------------------------------------------------

static const int32_t gProductions_oa_grammar [] = {
// At index 0 : <axiome>, in file 'oa_parser.galgas', line 11
  TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_system) // $system$
, TOP_DOWN_NONTERMINAL (1) // <select_oa_5F_parser_0>
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_end) // $end$
, TOP_DOWN_END_PRODUCTION ()
//---- Added productions from 'select' and 'repeat' instructions
// At index 4 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
, TOP_DOWN_END_PRODUCTION ()
// At index 5 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_processor) // $processor$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (2) // <select_oa_5F_parser_1>
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (1) // <select_oa_5F_parser_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 11 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
, TOP_DOWN_NONTERMINAL (3) // <select_oa_5F_parser_2>
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_network) // $network$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (4) // <select_oa_5F_parser_3>
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (1) // <select_oa_5F_parser_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 18 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_task) // $task$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_priority) // $priority$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_duration) // $duration$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken__2E__2E_) // $..$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_NONTERMINAL (5) // <select_oa_5F_parser_4>
, TOP_DOWN_NONTERMINAL (6) // <select_oa_5F_parser_5>
, TOP_DOWN_NONTERMINAL (7) // <select_oa_5F_parser_6>
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (1) // <select_oa_5F_parser_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 32 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
, TOP_DOWN_NONTERMINAL (11) // <select_oa_5F_parser_10>
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_network) // $network$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_length) // $length$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_priority) // $priority$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_NONTERMINAL (12) // <select_oa_5F_parser_11>
, TOP_DOWN_NONTERMINAL (13) // <select_oa_5F_parser_12>
, TOP_DOWN_NONTERMINAL (14) // <select_oa_5F_parser_13>
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken__3B_) // $;$
, TOP_DOWN_NONTERMINAL (1) // <select_oa_5F_parser_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 46 : <select_oa_5F_parser_1>, in file 'oa_parser.galgas', line 22
, TOP_DOWN_END_PRODUCTION ()
// At index 47 : <select_oa_5F_parser_1>, in file 'oa_parser.galgas', line 22
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_scalingfactor) // $scalingfactor$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 50 : <select_oa_5F_parser_2>, in file 'oa_parser.galgas', line 35
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_can) // $can$
, TOP_DOWN_END_PRODUCTION ()
// At index 52 : <select_oa_5F_parser_2>, in file 'oa_parser.galgas', line 35
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_van) // $van$
, TOP_DOWN_END_PRODUCTION ()
// At index 54 : <select_oa_5F_parser_3>, in file 'oa_parser.galgas', line 45
, TOP_DOWN_END_PRODUCTION ()
// At index 55 : <select_oa_5F_parser_3>, in file 'oa_parser.galgas', line 45
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_scalingfactor) // $scalingfactor$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 58 : <select_oa_5F_parser_4>, in file 'oa_parser.galgas', line 67
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_offset) // $offset$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 61 : <select_oa_5F_parser_4>, in file 'oa_parser.galgas', line 67
, TOP_DOWN_END_PRODUCTION ()
// At index 62 : <select_oa_5F_parser_5>, in file 'oa_parser.galgas', line 76
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_deadline) // $deadline$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 65 : <select_oa_5F_parser_5>, in file 'oa_parser.galgas', line 76
, TOP_DOWN_END_PRODUCTION ()
// At index 66 : <select_oa_5F_parser_6>, in file 'oa_parser.galgas', line 85
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_period) // $period$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_processor) // $processor$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_END_PRODUCTION ()
// At index 71 : <select_oa_5F_parser_6>, in file 'oa_parser.galgas', line 85
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_on) // $on$
, TOP_DOWN_NONTERMINAL (8) // <select_oa_5F_parser_7>
, TOP_DOWN_END_PRODUCTION ()
// At index 74 : <select_oa_5F_parser_7>, in file 'oa_parser.galgas', line 97
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_task) // $task$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (9) // <select_oa_5F_parser_8>
, TOP_DOWN_END_PRODUCTION ()
// At index 78 : <select_oa_5F_parser_7>, in file 'oa_parser.galgas', line 97
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_message) // $message$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_processor) // $processor$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (10) // <select_oa_5F_parser_9>
, TOP_DOWN_END_PRODUCTION ()
// At index 84 : <select_oa_5F_parser_8>, in file 'oa_parser.galgas', line 101
, TOP_DOWN_END_PRODUCTION ()
// At index 85 : <select_oa_5F_parser_8>, in file 'oa_parser.galgas', line 101
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_every) // $every$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 88 : <select_oa_5F_parser_9>, in file 'oa_parser.galgas', line 116
, TOP_DOWN_END_PRODUCTION ()
// At index 89 : <select_oa_5F_parser_9>, in file 'oa_parser.galgas', line 116
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_every) // $every$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 92 : <select_oa_5F_parser_10>, in file 'oa_parser.galgas', line 138
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_standard) // $standard$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_message) // $message$
, TOP_DOWN_END_PRODUCTION ()
// At index 95 : <select_oa_5F_parser_10>, in file 'oa_parser.galgas', line 138
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_extended) // $extended$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_message) // $message$
, TOP_DOWN_END_PRODUCTION ()
// At index 98 : <select_oa_5F_parser_10>, in file 'oa_parser.galgas', line 138
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_message) // $message$
, TOP_DOWN_END_PRODUCTION ()
// At index 100 : <select_oa_5F_parser_11>, in file 'oa_parser.galgas', line 170
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_offset) // $offset$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 103 : <select_oa_5F_parser_11>, in file 'oa_parser.galgas', line 170
, TOP_DOWN_END_PRODUCTION ()
// At index 104 : <select_oa_5F_parser_12>, in file 'oa_parser.galgas', line 179
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_deadline) // $deadline$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 107 : <select_oa_5F_parser_12>, in file 'oa_parser.galgas', line 179
, TOP_DOWN_END_PRODUCTION ()
// At index 108 : <select_oa_5F_parser_13>, in file 'oa_parser.galgas', line 187
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_period) // $period$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_literal_5F_integer) // $literal_integer$
, TOP_DOWN_END_PRODUCTION ()
// At index 111 : <select_oa_5F_parser_13>, in file 'oa_parser.galgas', line 187
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_on) // $on$
, TOP_DOWN_NONTERMINAL (15) // <select_oa_5F_parser_14>
, TOP_DOWN_END_PRODUCTION ()
// At index 114 : <select_oa_5F_parser_14>, in file 'oa_parser.galgas', line 196
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_message) // $message$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_END_PRODUCTION ()
// At index 117 : <select_oa_5F_parser_14>, in file 'oa_parser.galgas', line 196
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_task) // $task$
, TOP_DOWN_TERMINAL (Lexique_oa_5F_scanner::kToken_identifier) // $identifier$
, TOP_DOWN_END_PRODUCTION ()
// At index 120 : <>, in file '.galgas', line 0
, TOP_DOWN_NONTERMINAL (0) // <axiome>
, TOP_DOWN_END_PRODUCTION ()
} ;

//--------------------------------------------------------------------------------------------------
//
//                                P R O D U C T I O N    N A M E S                                  
//
//--------------------------------------------------------------------------------------------------

static const ProductionNameDescriptor gProductionNames_oa_grammar [36] = {
 {"<axiome>", "oa_parser", 0}, // at index 0
 {"<select_oa_5F_parser_0>", "oa_parser", 4}, // at index 1
 {"<select_oa_5F_parser_0>", "oa_parser", 5}, // at index 2
 {"<select_oa_5F_parser_0>", "oa_parser", 11}, // at index 3
 {"<select_oa_5F_parser_0>", "oa_parser", 18}, // at index 4
 {"<select_oa_5F_parser_0>", "oa_parser", 32}, // at index 5
 {"<select_oa_5F_parser_1>", "oa_parser", 46}, // at index 6
 {"<select_oa_5F_parser_1>", "oa_parser", 47}, // at index 7
 {"<select_oa_5F_parser_2>", "oa_parser", 50}, // at index 8
 {"<select_oa_5F_parser_2>", "oa_parser", 52}, // at index 9
 {"<select_oa_5F_parser_3>", "oa_parser", 54}, // at index 10
 {"<select_oa_5F_parser_3>", "oa_parser", 55}, // at index 11
 {"<select_oa_5F_parser_4>", "oa_parser", 58}, // at index 12
 {"<select_oa_5F_parser_4>", "oa_parser", 61}, // at index 13
 {"<select_oa_5F_parser_5>", "oa_parser", 62}, // at index 14
 {"<select_oa_5F_parser_5>", "oa_parser", 65}, // at index 15
 {"<select_oa_5F_parser_6>", "oa_parser", 66}, // at index 16
 {"<select_oa_5F_parser_6>", "oa_parser", 71}, // at index 17
 {"<select_oa_5F_parser_7>", "oa_parser", 74}, // at index 18
 {"<select_oa_5F_parser_7>", "oa_parser", 78}, // at index 19
 {"<select_oa_5F_parser_8>", "oa_parser", 84}, // at index 20
 {"<select_oa_5F_parser_8>", "oa_parser", 85}, // at index 21
 {"<select_oa_5F_parser_9>", "oa_parser", 88}, // at index 22
 {"<select_oa_5F_parser_9>", "oa_parser", 89}, // at index 23
 {"<select_oa_5F_parser_10>", "oa_parser", 92}, // at index 24
 {"<select_oa_5F_parser_10>", "oa_parser", 95}, // at index 25
 {"<select_oa_5F_parser_10>", "oa_parser", 98}, // at index 26
 {"<select_oa_5F_parser_11>", "oa_parser", 100}, // at index 27
 {"<select_oa_5F_parser_11>", "oa_parser", 103}, // at index 28
 {"<select_oa_5F_parser_12>", "oa_parser", 104}, // at index 29
 {"<select_oa_5F_parser_12>", "oa_parser", 107}, // at index 30
 {"<select_oa_5F_parser_13>", "oa_parser", 108}, // at index 31
 {"<select_oa_5F_parser_13>", "oa_parser", 111}, // at index 32
 {"<select_oa_5F_parser_14>", "oa_parser", 114}, // at index 33
 {"<select_oa_5F_parser_14>", "oa_parser", 117}, // at index 34
 {"<>", "", 120} // at index 35
} ;

//--------------------------------------------------------------------------------------------------
//
//                       L L ( 1 )    P R O D U C T I O N    I N D E X E S                          
//
//--------------------------------------------------------------------------------------------------

static const int32_t gProductionIndexes_oa_grammar [36] = {
0, // index 0 : <axiome>, in file 'oa_parser.galgas', line 11
4, // index 1 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
5, // index 2 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
11, // index 3 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
18, // index 4 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
32, // index 5 : <select_oa_5F_parser_0>, in file 'oa_parser.galgas', line 17
46, // index 6 : <select_oa_5F_parser_1>, in file 'oa_parser.galgas', line 22
47, // index 7 : <select_oa_5F_parser_1>, in file 'oa_parser.galgas', line 22
50, // index 8 : <select_oa_5F_parser_2>, in file 'oa_parser.galgas', line 35
52, // index 9 : <select_oa_5F_parser_2>, in file 'oa_parser.galgas', line 35
54, // index 10 : <select_oa_5F_parser_3>, in file 'oa_parser.galgas', line 45
55, // index 11 : <select_oa_5F_parser_3>, in file 'oa_parser.galgas', line 45
58, // index 12 : <select_oa_5F_parser_4>, in file 'oa_parser.galgas', line 67
61, // index 13 : <select_oa_5F_parser_4>, in file 'oa_parser.galgas', line 67
62, // index 14 : <select_oa_5F_parser_5>, in file 'oa_parser.galgas', line 76
65, // index 15 : <select_oa_5F_parser_5>, in file 'oa_parser.galgas', line 76
66, // index 16 : <select_oa_5F_parser_6>, in file 'oa_parser.galgas', line 85
71, // index 17 : <select_oa_5F_parser_6>, in file 'oa_parser.galgas', line 85
74, // index 18 : <select_oa_5F_parser_7>, in file 'oa_parser.galgas', line 97
78, // index 19 : <select_oa_5F_parser_7>, in file 'oa_parser.galgas', line 97
84, // index 20 : <select_oa_5F_parser_8>, in file 'oa_parser.galgas', line 101
85, // index 21 : <select_oa_5F_parser_8>, in file 'oa_parser.galgas', line 101
88, // index 22 : <select_oa_5F_parser_9>, in file 'oa_parser.galgas', line 116
89, // index 23 : <select_oa_5F_parser_9>, in file 'oa_parser.galgas', line 116
92, // index 24 : <select_oa_5F_parser_10>, in file 'oa_parser.galgas', line 138
95, // index 25 : <select_oa_5F_parser_10>, in file 'oa_parser.galgas', line 138
98, // index 26 : <select_oa_5F_parser_10>, in file 'oa_parser.galgas', line 138
100, // index 27 : <select_oa_5F_parser_11>, in file 'oa_parser.galgas', line 170
103, // index 28 : <select_oa_5F_parser_11>, in file 'oa_parser.galgas', line 170
104, // index 29 : <select_oa_5F_parser_12>, in file 'oa_parser.galgas', line 179
107, // index 30 : <select_oa_5F_parser_12>, in file 'oa_parser.galgas', line 179
108, // index 31 : <select_oa_5F_parser_13>, in file 'oa_parser.galgas', line 187
111, // index 32 : <select_oa_5F_parser_13>, in file 'oa_parser.galgas', line 187
114, // index 33 : <select_oa_5F_parser_14>, in file 'oa_parser.galgas', line 196
117, // index 34 : <select_oa_5F_parser_14>, in file 'oa_parser.galgas', line 196
120 // index 35 : <>, in file '.galgas', line 0
} ;

//--------------------------------------------------------------------------------------------------
//
//                 L L ( 1 )    F I R S T    P R O D U C T I O N    I N D E X E S                   
//
//--------------------------------------------------------------------------------------------------

static const int32_t gFirstProductionIndexes_oa_grammar [18] = {
0, // at 0 : <axiome>
1, // at 1 : <select_oa_5F_parser_0>
6, // at 2 : <select_oa_5F_parser_1>
8, // at 3 : <select_oa_5F_parser_2>
10, // at 4 : <select_oa_5F_parser_3>
12, // at 5 : <select_oa_5F_parser_4>
14, // at 6 : <select_oa_5F_parser_5>
16, // at 7 : <select_oa_5F_parser_6>
18, // at 8 : <select_oa_5F_parser_7>
20, // at 9 : <select_oa_5F_parser_8>
22, // at 10 : <select_oa_5F_parser_9>
24, // at 11 : <select_oa_5F_parser_10>
27, // at 12 : <select_oa_5F_parser_11>
29, // at 13 : <select_oa_5F_parser_12>
31, // at 14 : <select_oa_5F_parser_13>
33, // at 15 : <select_oa_5F_parser_14>
35, // at 16 : <>
0} ;

//--------------------------------------------------------------------------------------------------
//
//                          L L ( 1 )    D E C I S I O N    T A B L E S                             
//
//--------------------------------------------------------------------------------------------------

static const int32_t gDecision_oa_grammar [] = {
// At index 0 : <axiome> only one production, no choice
  -1,
//---- Added non terminal symbols from 'select' and 'repeat' instructions
// At index 1 : <select_oa_5F_parser_0>
Lexique_oa_5F_scanner::kToken_end, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_processor, -1, // Choice 2
Lexique_oa_5F_scanner::kToken_can, Lexique_oa_5F_scanner::kToken_van, -1, // Choice 3
Lexique_oa_5F_scanner::kToken_task, -1, // Choice 4
Lexique_oa_5F_scanner::kToken_message, Lexique_oa_5F_scanner::kToken_standard, Lexique_oa_5F_scanner::kToken_extended, -1, // Choice 5
  -1,
// At index 15 : <select_oa_5F_parser_1>
Lexique_oa_5F_scanner::kToken__3B_, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_scalingfactor, -1, // Choice 2
  -1,
// At index 20 : <select_oa_5F_parser_2>
Lexique_oa_5F_scanner::kToken_can, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_van, -1, // Choice 2
  -1,
// At index 25 : <select_oa_5F_parser_3>
Lexique_oa_5F_scanner::kToken__3B_, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_scalingfactor, -1, // Choice 2
  -1,
// At index 30 : <select_oa_5F_parser_4>
Lexique_oa_5F_scanner::kToken_offset, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_deadline, Lexique_oa_5F_scanner::kToken_period, Lexique_oa_5F_scanner::kToken_on, -1, // Choice 2
  -1,
// At index 37 : <select_oa_5F_parser_5>
Lexique_oa_5F_scanner::kToken_deadline, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_period, Lexique_oa_5F_scanner::kToken_on, -1, // Choice 2
  -1,
// At index 43 : <select_oa_5F_parser_6>
Lexique_oa_5F_scanner::kToken_period, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_on, -1, // Choice 2
  -1,
// At index 48 : <select_oa_5F_parser_7>
Lexique_oa_5F_scanner::kToken_task, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_message, -1, // Choice 2
  -1,
// At index 53 : <select_oa_5F_parser_8>
Lexique_oa_5F_scanner::kToken__3B_, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_every, -1, // Choice 2
  -1,
// At index 58 : <select_oa_5F_parser_9>
Lexique_oa_5F_scanner::kToken__3B_, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_every, -1, // Choice 2
  -1,
// At index 63 : <select_oa_5F_parser_10>
Lexique_oa_5F_scanner::kToken_standard, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_extended, -1, // Choice 2
Lexique_oa_5F_scanner::kToken_message, -1, // Choice 3
  -1,
// At index 70 : <select_oa_5F_parser_11>
Lexique_oa_5F_scanner::kToken_offset, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_deadline, Lexique_oa_5F_scanner::kToken_period, Lexique_oa_5F_scanner::kToken_on, -1, // Choice 2
  -1,
// At index 77 : <select_oa_5F_parser_12>
Lexique_oa_5F_scanner::kToken_deadline, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_period, Lexique_oa_5F_scanner::kToken_on, -1, // Choice 2
  -1,
// At index 83 : <select_oa_5F_parser_13>
Lexique_oa_5F_scanner::kToken_period, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_on, -1, // Choice 2
  -1,
// At index 88 : <select_oa_5F_parser_14>
Lexique_oa_5F_scanner::kToken_message, -1, // Choice 1
Lexique_oa_5F_scanner::kToken_task, -1, // Choice 2
  -1,
// At index 93 : <> only one production, no choice
  -1,
0} ;

//--------------------------------------------------------------------------------------------------
//
//                  L L ( 1 )    D E C I S I O N    T A B L E S    I N D E X E S                    
//
//--------------------------------------------------------------------------------------------------

static const int32_t gDecisionIndexes_oa_grammar [18] = {
0, // at 0 : <axiome>
1, // at 1 : <select_oa_5F_parser_0>
15, // at 2 : <select_oa_5F_parser_1>
20, // at 3 : <select_oa_5F_parser_2>
25, // at 4 : <select_oa_5F_parser_3>
30, // at 5 : <select_oa_5F_parser_4>
37, // at 6 : <select_oa_5F_parser_5>
43, // at 7 : <select_oa_5F_parser_6>
48, // at 8 : <select_oa_5F_parser_7>
53, // at 9 : <select_oa_5F_parser_8>
58, // at 10 : <select_oa_5F_parser_9>
63, // at 11 : <select_oa_5F_parser_10>
70, // at 12 : <select_oa_5F_parser_11>
77, // at 13 : <select_oa_5F_parser_12>
83, // at 14 : <select_oa_5F_parser_13>
88, // at 15 : <select_oa_5F_parser_14>
93, // at 16 : <>
0} ;

//--------------------------------------------------------------------------------------------------
//
//                              'axiome' non terminal implementation                                
//
//--------------------------------------------------------------------------------------------------

void cGrammar_oa_5F_grammar::nt_axiome_indexing (Lexique_oa_5F_scanner * inLexique) {
  rule_oa_5F_parser_axiome_i0_indexing(inLexique) ;
}

void cGrammar_oa_5F_grammar::nt_axiome_ (Lexique_oa_5F_scanner * inLexique) {
  rule_oa_5F_parser_axiome_i0_(inLexique) ;
}

void cGrammar_oa_5F_grammar::performIndexing (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_oa_5F_scanner * scanner = nullptr ;
  macroMyNew (scanner, Lexique_oa_5F_scanner (inCompiler, inSourceFilePath COMMA_HERE)) ;
  scanner->enableIndexing () ;
  if (scanner->sourceText ().isValid ()) {
    const bool ok = scanner->performTopDownParsing (gProductions_oa_grammar, gProductionNames_oa_grammar, gProductionIndexes_oa_grammar,
                                                    gFirstProductionIndexes_oa_grammar, gDecision_oa_grammar, gDecisionIndexes_oa_grammar, 120) ;
    if (ok) {
      cGrammar_oa_5F_grammar grammar ;
      grammar.nt_axiome_indexing (scanner) ;
    }
    scanner->generateIndexFile () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_oa_5F_grammar::performOnlyLexicalAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_oa_5F_scanner * scanner = nullptr ;
  macroMyNew (scanner, Lexique_oa_5F_scanner (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performLexicalAnalysis () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_oa_5F_grammar::performOnlySyntaxAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_oa_5F_scanner * scanner = nullptr ;
  macroMyNew (scanner, Lexique_oa_5F_scanner (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performTopDownParsing (gProductions_oa_grammar, gProductionNames_oa_grammar, gProductionIndexes_oa_grammar,
                                    gFirstProductionIndexes_oa_grammar, gDecision_oa_grammar, gDecisionIndexes_oa_grammar, 120) ;
  }
  macroDetachSharedObject (scanner) ;
}

//--------------------------------------------------------------------------------------------------
//
//                              Grammar start symbol implementation                                 
//
//--------------------------------------------------------------------------------------------------

void cGrammar_oa_5F_grammar::performSourceFileParsing_ (Compiler * inCompiler,
                                GGS_LocatedString inFilePath
                                COMMA_LOCATION_ARGS) {
  if (inFilePath.isValid ()) {
    const GGS_String filePathAsString = inFilePath.readProperty_string () ;
    String filePath = filePathAsString.stringValue () ;
    if (! FileManager::isAbsolutePath (filePath)) {
      filePath = inCompiler->sourceFilePath ().deletingLastPathComponent ().appendingPathComponent (filePath) ;
    }
    if (FileManager::fileExistsAtPath (filePath)) {
    Lexique_oa_5F_scanner * scanner = nullptr ;
    macroMyNew (scanner, Lexique_oa_5F_scanner (inCompiler, filePath COMMA_HERE)) ;
    if (scanner->sourceText ().isValid ()) {
      const bool ok = scanner->performTopDownParsing (gProductions_oa_grammar, gProductionNames_oa_grammar, gProductionIndexes_oa_grammar,
                                                      gFirstProductionIndexes_oa_grammar, gDecision_oa_grammar, gDecisionIndexes_oa_grammar, 120) ;
      if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
        cGrammar_oa_5F_grammar grammar ;
        grammar.nt_axiome_ (scanner) ;
        }
      }else{
        String message ;
        message.appendString ("the '") ;
        message.appendString (filePath) ;
        message.appendString ("' file exists, but cannot be read") ;
        const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
        inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
      }
      macroDetachSharedObject (scanner) ;
    }else{
      String message ;
      message.appendString ("the '") ;
      message.appendString (filePath) ;
      message.appendString ("' file does not exist") ;
      const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
      inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void cGrammar_oa_5F_grammar::_performSourceStringParsing_ (Compiler * inCompiler,
                                GGS_String inSourceString,
                                GGS_String inNameString
                                COMMA_UNUSED_LOCATION_ARGS) {
  if (inSourceString.isValid () && inNameString.isValid ()) {
    const String sourceString = inSourceString.stringValue () ;
    const String nameString = inNameString.stringValue () ;
    Lexique_oa_5F_scanner * scanner = nullptr ;
    macroMyNew (scanner, Lexique_oa_5F_scanner (inCompiler, sourceString, nameString COMMA_HERE)) ;
    const bool ok = scanner->performTopDownParsing (gProductions_oa_grammar, gProductionNames_oa_grammar, gProductionIndexes_oa_grammar,
                                                    gFirstProductionIndexes_oa_grammar, gDecision_oa_grammar, gDecisionIndexes_oa_grammar, 120) ;
    if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
      cGrammar_oa_5F_grammar grammar ;
      grammar.nt_axiome_ (scanner) ;
    }
    macroDetachSharedObject (scanner) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_0' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_0 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_1' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_1 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_2' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_2 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_3' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_3 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_4' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_4 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_5' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_5 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_6' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_6 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_7' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_7 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_8' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_8 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_9' added non terminal implementation                      
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_9 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_10' added non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_10 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_11' added non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_11 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_12' added non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_12 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_13' added non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_13 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//                   'select_oa_5F_parser_14' added non terminal implementation                     
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_oa_5F_grammar::select_oa_5F_parser_14 (Lexique_oa_5F_scanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------
//   Routine buildProject?sourceFilePath
//--------------------------------------------------------------------------------------------------

void routine_buildProject_3F_sourceFilePath (const GGS_String /* constinArgument__5F_inSourceFile */,
                                             Compiler * /* inCompiler */
                                             COMMA_UNUSED_LOCATION_ARGS) {
}


#include "project_header.h"
#include "F_mainForLIBPM.h"
#include "analyzeCommandLineOptions.h"
#include "execution-mode.h"
#include "filewrapper-utilities.h"
#include "LexiqueIntrospection.h"
#include "F_DisplayException.h"

//--------------------------------------------------------------------------------------------------
//                      print_tool_help_message
//--------------------------------------------------------------------------------------------------

static void print_tool_help_message (void) {
  gCout.appendCString ("Compiled with GALGAS revision NUMERO_REVISION_GALGAS\n") ;
}

//--------------------------------------------------------------------------------------------------

static const std::initializer_list <const char *> kSourceFileExtensions = {
  "nprt"
} ;

//--------------------------------------------------------------------------------------------------

static void buildRule_nprt (const GGS_LocatedString & inSourceFilePath,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) {
  switch (executionMode ()) {
  case kExecutionModeNormal : {
    cGrammar_oa_5F_grammar::performSourceFileParsing_ (inCompiler, inSourceFilePath COMMA_THERE) ;
    routine_buildProject_3F_sourceFilePath (inSourceFilePath.mProperty_string, inCompiler COMMA_HERE) ;
    }break ;
  case kExecutionModeLexicalAnalysisOnly :
    cGrammar_oa_5F_grammar::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeSyntaxAnalysisOnly :
    cGrammar_oa_5F_grammar::performOnlySyntaxAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeIndexing :
    cGrammar_oa_5F_grammar::performIndexing (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  case kExecutionModeLatex :
    cGrammar_oa_5F_grammar::performOnlyLexicalAnalysis (inCompiler, inSourceFilePath.mProperty_string.stringValue ()) ;
    break ;
  }
}

//--------------------------------------------------------------------------------------------------

const char * projectVersionString (void) {
  return "1.2.0" ;
}

//--------------------------------------------------------------------------------------------------
//   Routine before
//--------------------------------------------------------------------------------------------------

static void routine_before (Compiler * /* inCompiler */
                            COMMA_UNUSED_LOCATION_ARGS) {
}


//--------------------------------------------------------------------------------------------------
//   MAIN FOR LIBPM
//--------------------------------------------------------------------------------------------------

int mainForLIBPM (int inArgc, const char * inArgv []) {
//--- Analyze Command Line Options
  GenericUniqueArray <String> sourceFilesArray ;
  analyzeCommandLineOptions (
    inArgc, inArgv,
    sourceFilesArray,
    kSourceFileExtensions,
    print_tool_help_message
  ) ;
//---
  int returnCode = 0 ; // No error
//--- Set Execution mode
  String executionModeOptionErrorMessage ;
  setExecutionMode (executionModeOptionErrorMessage) ;
  if (executionModeOptionErrorMessage.length () > 0) {
    gCout.appendString (executionModeOptionErrorMessage) ;
    returnCode = 1 ;
  }else{
  //--- Common lexique object
    Compiler * commonCompiler = nullptr ;
    macroMyNew (commonCompiler, Compiler (nullptr COMMA_HERE)) ;
    try{
      routine_before (commonCompiler COMMA_HERE) ;
      LexiqueIntrospection::handleGetKeywordListOption (commonCompiler) ;
      const bool verboseOptionOn = !gBuildOption_quiet.mValue ;
      for (int32_t i=0 ; i<sourceFilesArray.count () ; i++) {
        const String fileExtension = sourceFilesArray (i COMMA_HERE).pathExtension () ;
        const GGS_String sfp = GGS_String (sourceFilesArray (i COMMA_HERE)) ;
        const GGS_Location location = commonCompiler->here () ;
        const GGS_LocatedString sourceFilePath (sfp, location) ;
        int r = 0 ;
        if (fileExtension == "nprt") {
          buildRule_nprt (sourceFilePath, commonCompiler COMMA_HERE) ;
        }else{
          printf ("*** Error: unhandled extension for file '%s' ***\n", sourceFilesArray (i COMMA_HERE).cString ()) ;
          r = 1 ;
        }
        if (r != 0) {
          returnCode = r ;
        }
      }
    //--- Error or warnings ?
      if (totalErrorCount () > 0) {
        returnCode = 1 ; // Error code
      }else if (totalWarningCount () > 0) {
        if (gBuildOption_treat_5F_warnings_5F_as_5F_error.mValue) {
          returnCode = 1 ; // Error code
          if (verboseOptionOn) {
            printf ("** Note: warnings are treated as errors. **\n") ;
          }
        }
      }
    //--- Emit JSON issue file ?
      if (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value () != "") {
        commonCompiler->writeIssueJSONFile (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value ()) ;
      }
    //--- Display error and warnings count
      if (verboseOptionOn || (totalWarningCount () > 0) || (totalErrorCount () > 0)) {
        String message ;
        if (totalWarningCount () == 0) {
          message.appendCString ("No warning") ;
        }else if (totalWarningCount () == 1) {
          message.appendCString ("1 warning") ;
        }else{
          message.appendSigned (totalWarningCount ()) ;
          message.appendCString (" warnings") ;
        }
        message.appendCString (", ") ;
        if (totalErrorCount () == 0) {
          message.appendCString ("no error") ;
        }else if (totalErrorCount () == 1) {
          message.appendCString ("1 error") ;
        }else{
          message.appendSigned (totalErrorCount ()) ;
          message.appendCString (" errors") ;
        }
        message.appendCString (".") ;
        ggs_printMessageLn (message COMMA_HERE) ;
      }
    }catch (const ::std::exception & e) {
      F_default_display_exception (e) ;
      returnCode = 1 ; // Error code
    }catch (...) {
      printf ("**** Unknow exception ****\n") ;
      throw ;
    }
    macroDetachSharedObject (commonCompiler) ;
  }
  return returnCode ;
}

