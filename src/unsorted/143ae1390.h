#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ae1390_0 s_143ae1340_1
#define s_143ae1340_1 s_141e197f0_0

struct s_143ae15b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae15b0_0) == 80, "");

struct class_14659e650;
struct s_141e197f0_0;
struct s_143ae15b0_0;
struct s_1458725d0_0;

extern uint64_t g_146c04d40;

void sub_143ae1390(struct s_143ae1390_0 *a1);
void sub_143ae15b0(struct s_143ae15b0_0 *a1);
struct class_14659e650 *sub_143ae16a0(void);
struct s_1458725d0_0 *sub_143ae16b0(void);
void sub_143ae16e0(uint64_t a1, struct s_143ae15b0_0 *a2);

#ifdef __cplusplus
}
#endif
