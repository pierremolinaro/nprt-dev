//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AC_canMessage class
//--------------------------------------------------------------------------------------------------

class cPtr_AC_5F_canMessage : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AC_5F_canMessage_init (Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual bool messageDependsOnTask (void) const = 0 ;
  public : virtual bool messageDependsOnMessage (void) const = 0 ;
  public : virtual uint32_t getMessageDependanceValue (void) const = 0 ;

//--- END OF USER ZONE 2
//--- Properties



//--- Constructor
  public: cPtr_AC_5F_canMessage (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;



} ;


