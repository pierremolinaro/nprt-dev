#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_processor map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_processor final {

  public: DownEnumerator_M_5F_processor (const class GGS_M_5F_processor & inMap) ;

  public: ~ DownEnumerator_M_5F_processor (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mStep (LOCATION_ARGS) const ;

  public: class GGS_M_5F_processor_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_processor (const DownEnumerator_M_5F_processor &) = delete ;
  private: DownEnumerator_M_5F_processor & operator = (const DownEnumerator_M_5F_processor &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_processor final {
  public: UpEnumerator_M_5F_processor (const class GGS_M_5F_processor & inMap)  ;

  public: ~ UpEnumerator_M_5F_processor (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mStep (LOCATION_ARGS) const ;
  public: class GGS_M_5F_processor_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_processor (const UpEnumerator_M_5F_processor &) = delete ;
  private: UpEnumerator_M_5F_processor & operator = (const UpEnumerator_M_5F_processor &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_processor final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_processor_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_processor (void) ;

//--- Destructor
  public: ~ GGS_M_5F_processor (void) ;

//--- Handle copy
  public: GGS_M_5F_processor (const GGS_M_5F_processor & inSource) ;
  public: GGS_M_5F_processor & operator = (const GGS_M_5F_processor & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_processor_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_processor_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_processor init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_LocatedU_33__32_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_U_33__32_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMStepForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_LocatedU_33__32_ & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_processor_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_processor ;
  friend class DownEnumerator_M_5F_processor ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_processor-element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_processor_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mIndex ;
  public: inline GGS_U_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mStep ;
  public: inline GGS_LocatedU_33__32_ readProperty_mStep (void) const {
    return mProperty_mStep ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_M_5F_processor_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMStep (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStep = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_processor_2D_element (const GGS_LocatedString & in_lkey,
                                         const GGS_U_33__32_ & in_mIndex,
                                         const GGS_LocatedU_33__32_ & in_mStep) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_processor_2D_element (const GGS_M_5F_processor_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_processor_2D_element & operator = (const GGS_M_5F_processor_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_processor_2D_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                 const class GGS_U_33__32_ & inOperand1,
                                                                 const class GGS_LocatedU_33__32_ & inOperand2,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_processor-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_processor_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_M_5F_processor_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_processor_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_processor_2D_element_3F_ (const GGS_M_5F_processor_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_processor_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_processor_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_network map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_network final {

  public: DownEnumerator_M_5F_network (const class GGS_M_5F_network & inMap) ;

  public: ~ DownEnumerator_M_5F_network (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mCANnetwork (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mScalingFactor (LOCATION_ARGS) const ;

  public: class GGS_M_5F_network_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_network (const DownEnumerator_M_5F_network &) = delete ;
  private: DownEnumerator_M_5F_network & operator = (const DownEnumerator_M_5F_network &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_network final {
  public: UpEnumerator_M_5F_network (const class GGS_M_5F_network & inMap)  ;

  public: ~ UpEnumerator_M_5F_network (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mCANnetwork (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mScalingFactor (LOCATION_ARGS) const ;
  public: class GGS_M_5F_network_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_network (const UpEnumerator_M_5F_network &) = delete ;
  private: UpEnumerator_M_5F_network & operator = (const UpEnumerator_M_5F_network &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_network final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_network_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_network (void) ;

//--- Destructor
  public: ~ GGS_M_5F_network (void) ;

//--- Handle copy
  public: GGS_M_5F_network (const GGS_M_5F_network & inSource) ;
  public: GGS_M_5F_network & operator = (const GGS_M_5F_network & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_network_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_network_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_network init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 class GGS_LocatedU_33__32_ constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMCANnetworkForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_U_33__32_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMScalingFactorForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 class GGS_LocatedU_33__32_ & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_network_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_network ;
  friend class DownEnumerator_M_5F_network ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_network-element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_network_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mIndex ;
  public: inline GGS_U_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS_Bool mProperty_mCANnetwork ;
  public: inline GGS_Bool readProperty_mCANnetwork (void) const {
    return mProperty_mCANnetwork ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mScalingFactor ;
  public: inline GGS_LocatedU_33__32_ readProperty_mScalingFactor (void) const {
    return mProperty_mScalingFactor ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_M_5F_network_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMCANnetwork (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCANnetwork = inValue ;
  }

  public: inline void setter_setMScalingFactor (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mScalingFactor = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_network_2D_element (const GGS_LocatedString & in_lkey,
                                       const GGS_U_33__32_ & in_mIndex,
                                       const GGS_Bool & in_mCANnetwork,
                                       const GGS_LocatedU_33__32_ & in_mScalingFactor) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_network_2D_element (const GGS_M_5F_network_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_network_2D_element & operator = (const GGS_M_5F_network_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_network_2D_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS_U_33__32_ & inOperand1,
                                                                   const class GGS_Bool & inOperand2,
                                                                   const class GGS_LocatedU_33__32_ & inOperand3,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_network-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_network_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_M_5F_network_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_network_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_network_2D_element_3F_ (const GGS_M_5F_network_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_network_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_network_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AC_5F_canMessage reference class
//--------------------------------------------------------------------------------------------------

class GGS_AC_5F_canMessage : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AC_5F_canMessage (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AC_5F_canMessage (const class cPtr_AC_5F_canMessage * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AC_5F_canMessage init (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AC_5F_canMessage & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_AC_5F_canMessage.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_canIndependantMessage reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_canIndependantMessage : public GGS_AC_5F_canMessage {
//--------------------------------- Default constructor
  public: GGS_C_5F_canIndependantMessage (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_canIndependantMessage (const class cPtr_C_5F_canIndependantMessage * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_canIndependantMessage init (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_canIndependantMessage & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_C_5F_canIndependantMessage.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_canMessageFromMessage reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_canMessageFromMessage : public GGS_AC_5F_canMessage {
//--------------------------------- Default constructor
  public: GGS_C_5F_canMessageFromMessage (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_canMessageFromMessage (const class cPtr_C_5F_canMessageFromMessage * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mMessageIndex (void) const ;
  public: void setProperty_mMessageIndex (const GGS_U_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_canMessageFromMessage init_21_ (const class GGS_U_33__32_ & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_canMessageFromMessage & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_C_5F_canMessageFromMessage.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_canMessageFromTask reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_canMessageFromTask : public GGS_AC_5F_canMessage {
//--------------------------------- Default constructor
  public: GGS_C_5F_canMessageFromTask (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_canMessageFromTask (const class cPtr_C_5F_canMessageFromTask * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mTaskIndex (void) const ;
  public: void setProperty_mTaskIndex (const GGS_U_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_canMessageFromTask init_21_ (const class GGS_U_33__32_ & inOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_canMessageFromTask & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_C_5F_canMessageFromTask.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_messages map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_messages final {

  public: DownEnumerator_M_5F_messages (const class GGS_M_5F_messages & inMap) ;

  public: ~ DownEnumerator_M_5F_messages (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mClass (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mNetworkIndex (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mBytesCount (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mPriority (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mOffset (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mDeadline (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mPeriod (LOCATION_ARGS) const ;

  public: class GGS_AC_5F_canMessage current_mMessageKind (LOCATION_ARGS) const ;

  public: class GGS_M_5F_messages_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_messages (const DownEnumerator_M_5F_messages &) = delete ;
  private: DownEnumerator_M_5F_messages & operator = (const DownEnumerator_M_5F_messages &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_messages final {
  public: UpEnumerator_M_5F_messages (const class GGS_M_5F_messages & inMap)  ;

  public: ~ UpEnumerator_M_5F_messages (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mClass (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mNetworkIndex (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mBytesCount (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mPriority (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mOffset (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mDeadline (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mPeriod (LOCATION_ARGS) const ;
  public: class GGS_AC_5F_canMessage current_mMessageKind (LOCATION_ARGS) const ;
  public: class GGS_M_5F_messages_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_messages (const UpEnumerator_M_5F_messages &) = delete ;
  private: UpEnumerator_M_5F_messages & operator = (const UpEnumerator_M_5F_messages &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_messages final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_messages_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_messages (void) ;

//--- Destructor
  public: ~ GGS_M_5F_messages (void) ;

//--- Handle copy
  public: GGS_M_5F_messages (const GGS_M_5F_messages & inSource) ;
  public: GGS_M_5F_messages & operator = (const GGS_M_5F_messages & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_messages_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_messages_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_messages init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_LocatedU_33__32_ constinArgument2,
                                 class GGS_U_33__32_ constinArgument3,
                                 class GGS_LocatedU_33__32_ constinArgument4,
                                 class GGS_LocatedU_33__32_ constinArgument5,
                                 class GGS_LocatedU_33__32_ constinArgument6,
                                 class GGS_LocatedU_33__32_ constinArgument7,
                                 class GGS_LocatedU_33__32_ constinArgument8,
                                 class GGS_AC_5F_canMessage constinArgument9,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMBytesCountForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMClassForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMDeadlineForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_U_33__32_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMMessageKindForKey (class GGS_AC_5F_canMessage constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMNetworkIndexForKey (class GGS_U_33__32_ constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMOffsetForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                        class GGS_String constinArgument1,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

  public: void setter_setMPeriodForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                        class GGS_String constinArgument1,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

  public: void setter_setMPriorityForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_LocatedU_33__32_ & outArgument2,
                                 class GGS_U_33__32_ & outArgument3,
                                 class GGS_LocatedU_33__32_ & outArgument4,
                                 class GGS_LocatedU_33__32_ & outArgument5,
                                 class GGS_LocatedU_33__32_ & outArgument6,
                                 class GGS_LocatedU_33__32_ & outArgument7,
                                 class GGS_LocatedU_33__32_ & outArgument8,
                                 class GGS_AC_5F_canMessage & outArgument9,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_messages_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_messages ;
  friend class DownEnumerator_M_5F_messages ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_messages-element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_messages_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mIndex ;
  public: inline GGS_U_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mClass ;
  public: inline GGS_LocatedU_33__32_ readProperty_mClass (void) const {
    return mProperty_mClass ;
  }

  public: GGS_U_33__32_ mProperty_mNetworkIndex ;
  public: inline GGS_U_33__32_ readProperty_mNetworkIndex (void) const {
    return mProperty_mNetworkIndex ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mBytesCount ;
  public: inline GGS_LocatedU_33__32_ readProperty_mBytesCount (void) const {
    return mProperty_mBytesCount ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mPriority ;
  public: inline GGS_LocatedU_33__32_ readProperty_mPriority (void) const {
    return mProperty_mPriority ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mOffset ;
  public: inline GGS_LocatedU_33__32_ readProperty_mOffset (void) const {
    return mProperty_mOffset ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mDeadline ;
  public: inline GGS_LocatedU_33__32_ readProperty_mDeadline (void) const {
    return mProperty_mDeadline ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mPeriod ;
  public: inline GGS_LocatedU_33__32_ readProperty_mPeriod (void) const {
    return mProperty_mPeriod ;
  }

  public: GGS_AC_5F_canMessage mProperty_mMessageKind ;
  public: inline GGS_AC_5F_canMessage readProperty_mMessageKind (void) const {
    return mProperty_mMessageKind ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_M_5F_messages_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMClass (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mClass = inValue ;
  }

  public: inline void setter_setMNetworkIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNetworkIndex = inValue ;
  }

  public: inline void setter_setMBytesCount (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBytesCount = inValue ;
  }

  public: inline void setter_setMPriority (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPriority = inValue ;
  }

  public: inline void setter_setMOffset (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOffset = inValue ;
  }

  public: inline void setter_setMDeadline (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeadline = inValue ;
  }

  public: inline void setter_setMPeriod (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPeriod = inValue ;
  }

  public: inline void setter_setMMessageKind (const GGS_AC_5F_canMessage & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMessageKind = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_messages_2D_element (const GGS_LocatedString & in_lkey,
                                        const GGS_U_33__32_ & in_mIndex,
                                        const GGS_LocatedU_33__32_ & in_mClass,
                                        const GGS_U_33__32_ & in_mNetworkIndex,
                                        const GGS_LocatedU_33__32_ & in_mBytesCount,
                                        const GGS_LocatedU_33__32_ & in_mPriority,
                                        const GGS_LocatedU_33__32_ & in_mOffset,
                                        const GGS_LocatedU_33__32_ & in_mDeadline,
                                        const GGS_LocatedU_33__32_ & in_mPeriod,
                                        const GGS_AC_5F_canMessage & in_mMessageKind) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_messages_2D_element (const GGS_M_5F_messages_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_messages_2D_element & operator = (const GGS_M_5F_messages_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_messages_2D_element init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                            const class GGS_U_33__32_ & inOperand1,
                                                                                            const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                            const class GGS_U_33__32_ & inOperand3,
                                                                                            const class GGS_LocatedU_33__32_ & inOperand4,
                                                                                            const class GGS_LocatedU_33__32_ & inOperand5,
                                                                                            const class GGS_LocatedU_33__32_ & inOperand6,
                                                                                            const class GGS_LocatedU_33__32_ & inOperand7,
                                                                                            const class GGS_LocatedU_33__32_ & inOperand8,
                                                                                            const class GGS_AC_5F_canMessage & inOperand9,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_messages-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_messages_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_M_5F_messages_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_messages_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_messages_2D_element_3F_ (const GGS_M_5F_messages_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_messages_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_messages_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AC_5F_task reference class
//--------------------------------------------------------------------------------------------------

class GGS_AC_5F_task : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AC_5F_task (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AC_5F_task (const class cPtr_AC_5F_task * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AC_5F_task init (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AC_5F_task & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_AC_5F_task.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_independantTask reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_independantTask : public GGS_AC_5F_task {
//--------------------------------- Default constructor
  public: GGS_C_5F_independantTask (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_independantTask (const class cPtr_C_5F_independantTask * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_independantTask init (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_independantTask & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_C_5F_independantTask.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_taskDependsFromTask reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_taskDependsFromTask : public GGS_AC_5F_task {
//--------------------------------- Default constructor
  public: GGS_C_5F_taskDependsFromTask (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_taskDependsFromTask (const class cPtr_C_5F_taskDependsFromTask * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mTask (void) const ;
  public: void setProperty_mTask (const GGS_U_33__32_ & inValue) ;

  public: class GGS_LocatedU_33__32_ readProperty_mEvery (void) const ;
  public: void setProperty_mEvery (const GGS_LocatedU_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_taskDependsFromTask init_21__21_ (const class GGS_U_33__32_ & inOperand0,
                                                            const class GGS_LocatedU_33__32_ & inOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_taskDependsFromTask & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_C_5F_taskDependsFromTask.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_taskDependsFromMessage reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_taskDependsFromMessage : public GGS_AC_5F_task {
//--------------------------------- Default constructor
  public: GGS_C_5F_taskDependsFromMessage (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_taskDependsFromMessage (const class cPtr_C_5F_taskDependsFromMessage * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mMessage (void) const ;
  public: void setProperty_mMessage (const GGS_U_33__32_ & inValue) ;

  public: class GGS_LocatedU_33__32_ readProperty_mEvery (void) const ;
  public: void setProperty_mEvery (const GGS_LocatedU_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_taskDependsFromMessage init_21__21_ (const class GGS_U_33__32_ & inOperand0,
                                                               const class GGS_LocatedU_33__32_ & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_taskDependsFromMessage & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_C_5F_taskDependsFromMessage.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_tasks map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_tasks final {

  public: DownEnumerator_M_5F_tasks (const class GGS_M_5F_tasks & inMap) ;

  public: ~ DownEnumerator_M_5F_tasks (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mPriority (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mOffset (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mDeadline (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mDurationMin (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mDurationMax (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mProcessor (LOCATION_ARGS) const ;

  public: class GGS_LocatedU_33__32_ current_mPeriod (LOCATION_ARGS) const ;

  public: class GGS_AC_5F_task current_mTaskKind (LOCATION_ARGS) const ;

  public: class GGS_M_5F_tasks_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_tasks (const DownEnumerator_M_5F_tasks &) = delete ;
  private: DownEnumerator_M_5F_tasks & operator = (const DownEnumerator_M_5F_tasks &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_tasks final {
  public: UpEnumerator_M_5F_tasks (const class GGS_M_5F_tasks & inMap)  ;

  public: ~ UpEnumerator_M_5F_tasks (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mPriority (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mOffset (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mDeadline (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mDurationMin (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mDurationMax (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mProcessor (LOCATION_ARGS) const ;
  public: class GGS_LocatedU_33__32_ current_mPeriod (LOCATION_ARGS) const ;
  public: class GGS_AC_5F_task current_mTaskKind (LOCATION_ARGS) const ;
  public: class GGS_M_5F_tasks_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_tasks (const UpEnumerator_M_5F_tasks &) = delete ;
  private: UpEnumerator_M_5F_tasks & operator = (const UpEnumerator_M_5F_tasks &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_tasks final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_tasks_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_tasks (void) ;

//--- Destructor
  public: ~ GGS_M_5F_tasks (void) ;

//--- Handle copy
  public: GGS_M_5F_tasks (const GGS_M_5F_tasks & inSource) ;
  public: GGS_M_5F_tasks & operator = (const GGS_M_5F_tasks & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_tasks_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_tasks_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_tasks init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_LocatedU_33__32_ constinArgument2,
                                 class GGS_LocatedU_33__32_ constinArgument3,
                                 class GGS_LocatedU_33__32_ constinArgument4,
                                 class GGS_LocatedU_33__32_ constinArgument5,
                                 class GGS_LocatedU_33__32_ constinArgument6,
                                 class GGS_U_33__32_ constinArgument7,
                                 class GGS_LocatedU_33__32_ constinArgument8,
                                 class GGS_AC_5F_task constinArgument9,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDeadlineForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMDurationMaxForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMDurationMinForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_U_33__32_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMOffsetForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                        class GGS_String constinArgument1,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

  public: void setter_setMPeriodForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                        class GGS_String constinArgument1,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

  public: void setter_setMPriorityForKey (class GGS_LocatedU_33__32_ constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMProcessorForKey (class GGS_U_33__32_ constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

  public: void setter_setMTaskKindForKey (class GGS_AC_5F_task constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_LocatedU_33__32_ & outArgument2,
                                 class GGS_LocatedU_33__32_ & outArgument3,
                                 class GGS_LocatedU_33__32_ & outArgument4,
                                 class GGS_LocatedU_33__32_ & outArgument5,
                                 class GGS_LocatedU_33__32_ & outArgument6,
                                 class GGS_U_33__32_ & outArgument7,
                                 class GGS_LocatedU_33__32_ & outArgument8,
                                 class GGS_AC_5F_task & outArgument9,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const class GGS_String & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_tasks_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_tasks ;
  friend class DownEnumerator_M_5F_tasks ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_tasks-element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_tasks_2D_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mIndex ;
  public: inline GGS_U_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mPriority ;
  public: inline GGS_LocatedU_33__32_ readProperty_mPriority (void) const {
    return mProperty_mPriority ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mOffset ;
  public: inline GGS_LocatedU_33__32_ readProperty_mOffset (void) const {
    return mProperty_mOffset ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mDeadline ;
  public: inline GGS_LocatedU_33__32_ readProperty_mDeadline (void) const {
    return mProperty_mDeadline ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mDurationMin ;
  public: inline GGS_LocatedU_33__32_ readProperty_mDurationMin (void) const {
    return mProperty_mDurationMin ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mDurationMax ;
  public: inline GGS_LocatedU_33__32_ readProperty_mDurationMax (void) const {
    return mProperty_mDurationMax ;
  }

  public: GGS_U_33__32_ mProperty_mProcessor ;
  public: inline GGS_U_33__32_ readProperty_mProcessor (void) const {
    return mProperty_mProcessor ;
  }

  public: GGS_LocatedU_33__32_ mProperty_mPeriod ;
  public: inline GGS_LocatedU_33__32_ readProperty_mPeriod (void) const {
    return mProperty_mPeriod ;
  }

  public: GGS_AC_5F_task mProperty_mTaskKind ;
  public: inline GGS_AC_5F_task readProperty_mTaskKind (void) const {
    return mProperty_mTaskKind ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_M_5F_tasks_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMPriority (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPriority = inValue ;
  }

  public: inline void setter_setMOffset (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOffset = inValue ;
  }

  public: inline void setter_setMDeadline (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeadline = inValue ;
  }

  public: inline void setter_setMDurationMin (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDurationMin = inValue ;
  }

  public: inline void setter_setMDurationMax (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDurationMax = inValue ;
  }

  public: inline void setter_setMProcessor (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProcessor = inValue ;
  }

  public: inline void setter_setMPeriod (const GGS_LocatedU_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPeriod = inValue ;
  }

  public: inline void setter_setMTaskKind (const GGS_AC_5F_task & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTaskKind = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_tasks_2D_element (const GGS_LocatedString & in_lkey,
                                     const GGS_U_33__32_ & in_mIndex,
                                     const GGS_LocatedU_33__32_ & in_mPriority,
                                     const GGS_LocatedU_33__32_ & in_mOffset,
                                     const GGS_LocatedU_33__32_ & in_mDeadline,
                                     const GGS_LocatedU_33__32_ & in_mDurationMin,
                                     const GGS_LocatedU_33__32_ & in_mDurationMax,
                                     const GGS_U_33__32_ & in_mProcessor,
                                     const GGS_LocatedU_33__32_ & in_mPeriod,
                                     const GGS_AC_5F_task & in_mTaskKind) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_tasks_2D_element (const GGS_M_5F_tasks_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_tasks_2D_element & operator = (const GGS_M_5F_tasks_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_tasks_2D_element init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                         const class GGS_U_33__32_ & inOperand1,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand2,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand3,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand4,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand5,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand6,
                                                                                         const class GGS_U_33__32_ & inOperand7,
                                                                                         const class GGS_LocatedU_33__32_ & inOperand8,
                                                                                         const class GGS_AC_5F_task & inOperand9,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_tasks-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_tasks_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_M_5F_tasks_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_tasks_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_tasks_2D_element_3F_ (const GGS_M_5F_tasks_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_tasks_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_tasks_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_Bool readProperty_isNil (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_Bool readProperty_isSome (void) const {
    return GGS_Bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   LEXIQUE  oa_5F_scanner
//--------------------------------------------------------------------------------------------------
//   TOKEN CLASS
//--------------------------------------------------------------------------------------------------

class cTokenFor_oa_5F_scanner : public cToken {
  public: String mLexicalAttribute_identifierString ;
  public: uint32_t mLexicalAttribute_ulongValue ;

  public: cTokenFor_oa_5F_scanner (void) ;
} ;

//--------------------------------------------------------------------------------------------------
//   SCANNER CLASS
//--------------------------------------------------------------------------------------------------

class Lexique_oa_5F_scanner : public Lexique {

//--- Constructors
  public: Lexique_oa_5F_scanner (Compiler * inCallerCompiler,
                                 const String & inSourceFileName
                                 COMMA_LOCATION_ARGS) ;

  public: Lexique_oa_5F_scanner (Compiler * inCallerCompiler,
                                 const String & inSourceString,
                                 const String & inStringForError
                                 COMMA_LOCATION_ARGS) ;

//--- Instrospection
  public: static GGS__5B_String_5D_ symbols (LOCATION_ARGS) ;

//--- Declaring a protected virtual destructor enables the compiler to raise
//    an error if a direct delete is performed; only the static proc
//    SharedObject::detachPointer may invoke delete.
  #ifndef DO_NOT_GENERATE_CHECKINGS
    protected: virtual ~ Lexique_oa_5F_scanner (void) { }
  #endif


//--- Terminal symbols enumeration
  public: const static int32_t kToken_ = 0 ;
  public: static const int32_t kToken_identifier = 1 ;
  public: static const int32_t kToken_literal_5F_integer = 2 ;
  public: static const int32_t kToken_system = 3 ;
  public: static const int32_t kToken_end = 4 ;
  public: static const int32_t kToken_task = 5 ;
  public: static const int32_t kToken_standard = 6 ;
  public: static const int32_t kToken_extended = 7 ;
  public: static const int32_t kToken_message = 8 ;
  public: static const int32_t kToken_length = 9 ;
  public: static const int32_t kToken_priority = 10 ;
  public: static const int32_t kToken_period = 11 ;
  public: static const int32_t kToken_offset = 12 ;
  public: static const int32_t kToken_on = 13 ;
  public: static const int32_t kToken_deadline = 14 ;
  public: static const int32_t kToken_duration = 15 ;
  public: static const int32_t kToken_processor = 16 ;
  public: static const int32_t kToken_can = 17 ;
  public: static const int32_t kToken_van = 18 ;
  public: static const int32_t kToken_network = 19 ;
  public: static const int32_t kToken_scalingfactor = 20 ;
  public: static const int32_t kToken_every = 21 ;
  public: static const int32_t kToken__2C_ = 22 ;
  public: static const int32_t kToken__3B_ = 23 ;
  public: static const int32_t kToken__2E__2E_ = 24 ;

//--- Key words table 'keyWordList'
  public: static int32_t search_into_keyWordList (const String & inSearchedString) ;

//--- Key words table 'delimitorsList'
  public: static int32_t search_into_delimitorsList (const String & inSearchedString) ;


//--- Routines


//--- Assign from attribute
  public: GGS_LocatedString synthetizedAttribute_identifierString (void) const ;
  public: GGS_LocatedU_33__32_ synthetizedAttribute_ulongValue (void) const ;


//--- Attribute access
  public: String attributeValue_identifierString (void) const ;
  public: uint32_t attributeValue_ulongValue (void) const ;


//--- indexing keys

//--- Parse lexical token
  protected: void internalParseLexicalToken (cTokenFor_oa_5F_scanner & token) ;
  protected: virtual bool parseLexicalToken (void) override ;

//--- Get terminal message
  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;

//--- Get terminal count
  public: virtual int32_t terminalVocabularyCount (void) const override { return 24 ; }

//--- Get Token String
  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;

//--- Enter Token
  protected: void enterToken (cTokenFor_oa_5F_scanner & ioToken) ;

//--- Style index
  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;
} ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'oa_parser' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_oa_5F_parser {
//--- Virtual destructor
  public: virtual ~ cParser_oa_5F_parser (void) { }

//--- Non terminal declarations
  protected: virtual void nt_axiome_ (class Lexique_oa_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_axiome_indexing (class Lexique_oa_5F_scanner * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_oa_5F_parser_axiome_i0_ (Lexique_oa_5F_scanner * inLexique) ;

  protected: void rule_oa_5F_parser_axiome_i0_indexing (Lexique_oa_5F_scanner * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_oa_5F_parser_0 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_1 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_2 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_3 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_4 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_5 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_6 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_7 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_8 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_9 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_10 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_11 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_12 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_13 (Lexique_oa_5F_scanner *) = 0 ;

  protected: virtual int32_t select_oa_5F_parser_14 (Lexique_oa_5F_scanner *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
//   Routine performComputations&&&&
//--------------------------------------------------------------------------------------------------

void routine_performComputations_26__26__26__26_ (class GGS_M_5F_processor & ioArgument0,
                                                  class GGS_M_5F_network & ioArgument1,
                                                  class GGS_M_5F_messages & ioArgument2,
                                                  class GGS_M_5F_tasks & ioArgument3,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  GRAMMAR oa_grammar
//--------------------------------------------------------------------------------------------------

class cGrammar_oa_5F_grammar : public cParser_oa_5F_parser {
//------------------------------------- 'axiome' non terminal
//--- indexing
  public: virtual void nt_axiome_indexing (Lexique_oa_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_axiome_ (Lexique_oa_5F_scanner * inCompiler) ;

//--- Start symbol
  public: static void performSourceFileParsing_ (Compiler * inCompiler,
                                                 GGS_LocatedString inFileName
                                                 COMMA_LOCATION_ARGS) ;

  public: static void _performSourceStringParsing_ (Compiler * inCompiler,
                                                    GGS_String inSourceString,
                                                    GGS_String inNameString
                                                    COMMA_LOCATION_ARGS) ;

//--- Indexing
  public: static void performIndexing (Compiler * inCompiler,
                                       const String & inSourceFilePath) ;

//--- Only lexical analysis
  public: static void performOnlyLexicalAnalysis (Compiler * inCompiler,
                                                  const String & inSourceFilePath) ;

//--- Only syntax analysis
  public: static void performOnlySyntaxAnalysis (Compiler * inCompiler,
                                                 const String & inSourceFilePath) ;

  public: virtual int32_t select_oa_5F_parser_0 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_1 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_2 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_3 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_4 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_5 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_6 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_7 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_8 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_9 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_10 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_11 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_12 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_13 (Lexique_oa_5F_scanner *) ;

  public: virtual int32_t select_oa_5F_parser_14 (Lexique_oa_5F_scanner *) ;
} ;

//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
//   Routine println?
//--------------------------------------------------------------------------------------------------

void routine_println_3F_ (const class GGS_String constinArgument0,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine print?
//--------------------------------------------------------------------------------------------------

void routine_print_3F_ (const class GGS_String constinArgument0,
                        Compiler * inCompiler
                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine buildProject?sourceFilePath
//--------------------------------------------------------------------------------------------------

void routine_buildProject_3F_sourceFilePath (const class GGS_String constinArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

