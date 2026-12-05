#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f5c50_0 s_1405054d0_0
#define s_1457f5c10_0 s_141d1a0e0_34

struct s_1457f5bb0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[108];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f5bb0_0) == 140, "");

struct s_1419acca0_0;
struct s_1457f5bb0_0;
struct s_141d1a0e0_34;
struct s_1405054d0_0;

extern uint32_t g_14a9b3efc;
extern uint64_t g_14a9b3f00;

void sub_1457f5ae0(void);
void sub_1457f5b80(struct s_1419acca0_0 *a1);
void sub_1457f5b90(void);
struct s_1457f5bb0_0 *sub_1457f5bb0(struct s_1457f5bb0_0 *a1);
struct s_1457f5c10_0 *sub_1457f5c10(struct s_1457f5c10_0 *a1);
void *sub_1457f5c30(void *a1);
void sub_1457f5c50(struct s_1457f5c50_0 *a1);

#ifdef __cplusplus
}
#endif
