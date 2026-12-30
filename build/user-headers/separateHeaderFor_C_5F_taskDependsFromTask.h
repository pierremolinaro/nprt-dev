//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_taskDependsFromTask class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_taskDependsFromTask : public cPtr_AC_5F_task {

//--------------------------------- Initializers
  public: void C_5F_taskDependsFromTask_init_21__21_ (const class GGS_U_33__32_ & inOperand0,
                                                      const class GGS_LocatedU_33__32_ & inOperand1,
                                                      Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual bool taskDependsOnTask (void) const override ;
  public : virtual bool taskDependsOnMessage (void) const override ;
  public : virtual uint32_t getTaskDependanceValue (void) const override ;
  public : virtual uint32_t getTaskEveryParameter (void) const override ;

//--- END OF USER ZONE 2
//--- Properties
  public: GGS_U_33__32_ mProperty_mTask ;
  public: GGS_LocatedU_33__32_ mProperty_mEvery ;


//--- Default constructor
  public: cPtr_C_5F_taskDependsFromTask (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_C_5F_taskDependsFromTask (const GGS_U_33__32_ & in_mTask,
                                         const GGS_LocatedU_33__32_ & in_mEvery,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_taskDependsFromTask" ; }



} ;


