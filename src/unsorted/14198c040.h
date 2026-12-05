#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198c080_1 s_1402af170_0
#define s_14198c080_32 s_140040120_33

struct s_14198c080_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c080_0) == 32, "");
#define s_14198c1b0_32 class_146628a10
#define s_14198c300_32 class_146628a10

struct class_14659d550;
struct s_14198c080_0;
struct s_1402af170_0;

extern uint64_t g_14999e8d8;
extern uint8_t g_14999e8e0[];

uint64_t class_14659d550__vf5(uint64_t a1, struct s_14198c080_1 *a2);
void sub_14198c080(struct s_14198c080_0 *a1, struct s_14198c080_1 *a2);
int8_t sub_14198c140(uint64_t a1);
void *sub_14198c1b0(void *a1);
void *sub_14198c290(uint64_t a1);
void *sub_14198c300(void);

#ifdef __cplusplus
}
#endif
