//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_canMessageFromTask class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_canMessageFromTask : public cPtr_AC_5F_canMessage {

//--------------------------------- Initializers
  public: void C_5F_canMessageFromTask_init_21_ (const class GGS_U_33__32_ & inOperand0,
                                                 Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual bool messageDependsOnTask (void) const override ;
  public : virtual bool messageDependsOnMessage (void) const override ;
  public : virtual uint32_t getMessageDependanceValue (void) const override ;

//--- END OF USER ZONE 2
//--- Properties
  public: GGS_U_33__32_ mProperty_mTaskIndex ;


//--- Default constructor
  public: cPtr_C_5F_canMessageFromTask (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_C_5F_canMessageFromTask (const GGS_U_33__32_ & in_mTaskIndex,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_canMessageFromTask" ; }



} ;


