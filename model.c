#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "effects.h"
#include "model.h"

// TODO: Complete this table mapping state/events to the target state. Each
// row corresponds to the current state. Each column within that row indicates
// the next state for a given event. If there is no transition defined, that
// entry should be NST ("no state").
static state_t const _transitions[NUM_STATES][NUM_EVENTS] = {
//Token Pipe Newline
  {Command, NST, NST}, // Init 
  {Arguments2, Make_Pipe, Term}, // Command 
  {Arguments, Make_Pipe, Term}, // Arguments
  {Command, NST, NST}, // Make_pipe
  {NST, NST, NST}; // Term
}

// TODO: Create a table mapping states/events to the effect functions. If
// there is no valid transition, the entry here would be NULL because actions
// are function pointers.
static state_t const _effect[NUM_STATES][NUM_EVENTS] = 
{
//Token Pipe Newline
{ , , },// Init 
{, , }, // Command 
{, , }, // Arguments
{, , }, // Make_pipe
{, , }; // Term

}

/* Create an instance of an FSM and initialize its fields as appropriate.
   Some fields are common to most FSMs (such as an initial state or a
   pointer to a transition function). Other fields will be specific to
   this fsm_t declaration. Return NULL if any part of the initialization
   fails. */
fsm_t *
cmdline_init (void)
{
  return NULL;
}


transition(fsm_t fsm*, event_t event){
  
}
// TODO: Create a transition function that is specific to this type
// of FSM. This function needs to take an fsm_t* and an event, returning
// both the new state and the effect to perform (the latter is returned
// using a call-by-reference parameter. This function should NOT contain
// any "if" types of statements based on the state or event; it should
// simply lookup these values in the tables defined above.


/* Helper function for providing a printable string name for an event */
const char *
event_name (event_t evt)
{
  assert (evt <= NIL);

  // Event names for printing out
  const char *names[] = { "TOKEN", "PIPE", "NEWLINE", "NIL" };
  return names[evt];
}

/* Helper function for providing a printable string name for an state */
const char *
state_name (state_t st)
{
  assert (st <= NST);

  // State names for printing out
  const char *names[]
      = { "Init", "Command", "Arguments", "Make_Pipe", "Term", "NST" };
  return names[st];
}

/* Generic front-end for handling events. Should do nothing more
   than calling the FSM's transition function, performing an effect
   (if appropriate) and updating the state. Return false if the new
   state is the terminal state. */
bool
handle_event (fsm_t *fsm, event_t event)
{
  // TODO: Look up the current state/event combination in the
  // transition table. Print the following line for debugging
  // purposes just for this lab. This should be printed even
  // if there is no transition.
  //   printf ("[%s.%s -> %s]\n", ...);

  // TODO: If the state/event combination is valid, execute
  // the transition and effect function (if there is one).
  // If the next state is Term (terminated), return false.
  // Otherwise return true.

  return true;
}

/* Given a string, return the event type. Do not modify this function. */
event_t
lookup (char *token)
{
  if (!strcmp (token, "|"))
    return PIPE;

  if (!strcmp (token, "NL"))
    return NEWLINE;

  return TOKEN;
}
