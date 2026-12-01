#ifndef COMPILER_IRODEPENDENCEANALYSIS_H
#define COMPILER_IRODEPENDENCEANALYSIS_H

#include "compiler/common.h"
#include "compiler/IroLoop301.h"

extern void IRO_FreeLoopAssignmentList(void);
extern void IRO_BuildInOutLists(IRONaturalLoop* loop, UInt32 mode, int* count);
extern Boolean IRO_LoopHasStrongStoreStoreDependencies(int a, int b, int c);
extern Boolean IRO_LoopHasStrongStoreLoadDependencies(int a, int b, int c);

#endif
