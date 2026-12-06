#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143336b40_0 s_140004ce0_32

struct s_143336ae0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143336ae0_0) == 16, "");

struct class_14659e650;
struct s_143336ae0_0;
struct s_140004ce0_32;

extern uint64_t g_146b12ad0;

void sub_143336ad0(uint64_t a1, void *a2);
void sub_143336ae0(struct s_143336ae0_0 *a1);
struct s_143336b40_0 *sub_143336b40(struct s_143336b40_0 *a1);
struct class_14659e650 *sub_143336b60(void);
struct s_143336b40_0 *sub_143336b70(void);
void sub_143336ba0(uint64_t a1, struct s_143336b40_0 *a2);
void sub_143336bb0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
