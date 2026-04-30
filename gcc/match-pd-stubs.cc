/* Stub implementations for named match.pd helpers in peephole-off builds.

   Some GCC passes call named match.pd-generated helpers directly.  Removing
   match.pd entirely removes those generated definitions and breaks linking.
   These stubs preserve the build/link contract while making every matcher
   report "no match".  */

#include "config.h"
#include "system.h"
#include "coretypes.h"
#include "tree.h"

bool
gimple_ctz_table_index (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_cond_expr_convert_p (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_unsigned_integer_sat_add (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_unsigned_integer_sat_sub (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_unsigned_integer_sat_trunc (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_signed_integer_sat_add (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_signed_integer_sat_sub (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_signed_integer_sat_trunc (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_nop_atomic_bit_test_and_p (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_nop_convert (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_bitwise_induction_p (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_bitop_with_inv_p (tree, tree *, tree (*) (tree))
{
  return false;
}

bool
gimple_zero_one_valued_p (tree, tree (*) (tree))
{
  return false;
}

bool
tree_zero_one_valued_p (tree)
{
  return false;
}
