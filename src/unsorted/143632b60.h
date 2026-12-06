#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143632b60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143632b60_0) == 80, "");

struct class_14659e650;
struct s_143632b60_0;

extern uint64_t g_146b72090;
extern uint64_t g_146b72158;

void sub_143632b60(struct s_143632b60_0 *a1);
struct class_14659e650 *sub_143632ca0(void);
struct class_14659e650 *sub_143632cb0(void);
void *sub_143632cc0(void);
void sub_143632cf0(uint64_t a1, void *a2);
void sub_143632d00(uint64_t a1, struct s_143632b60_0 *a2);
void *sub_143632d10(void *a1);

#ifdef __cplusplus
}
#endif
