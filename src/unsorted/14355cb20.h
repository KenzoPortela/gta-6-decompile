#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14355cdc0_32 s_1401f48c0_37

struct s_14355ce40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14355ce40_32) == 16, "");

extern uint64_t g_148769d90;
extern uint64_t g_149188b70;

void sub_14355cb20(void);
void sub_14355cb80(void);
void sub_14355cbe0(void);
void sub_14355cdc0(void);
uint64_t sub_14355ce40(void);

#ifdef __cplusplus
}
#endif
