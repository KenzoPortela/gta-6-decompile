#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f6f70_0 s_1417f6ef0_32
#define s_1417f6fc0_0 s_1417f6ef0_32
#define s_1417f6fc0_34 s_1417f6ef0_32
#define s_1417f7020_1 s_1417f6ef0_32
#define s_1417f6fc0_33 s_1417f6fc0_32

struct s_1417f6ef0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6ef0_32) == 52, "");
struct s_1417f6fc0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6fc0_32) == 32, "");
struct s_1417f7020_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f7020_32) == 24, "");

struct s_1417f6ef0_32;
struct s_1417f6ef0_32;
struct s_1417f6ef0_32;

extern uint64_t g_149e4ea58;

void sub_1417f6ef0(void);
void *sub_1417f6f70(struct s_1417f6f70_0 *a1);
void sub_1417f6fc0(struct s_1417f6fc0_0 *a1);
void sub_1417f7020(void *a1, struct s_1417f7020_1 *a2);

#ifdef __cplusplus
}
#endif
