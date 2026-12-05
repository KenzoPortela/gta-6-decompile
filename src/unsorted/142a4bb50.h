#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4bbb0_32 s_142573ec0_32

struct s_142a4bbb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4bbb0_0) == 16, "");

struct s_142a4bbb0_0;

extern uint32_t g_14696fa90;
extern uint32_t g_147bc7d40;

int8_t class_1463193d0__vf0(uint64_t a1, void *a2);
void *class_1463193d0__vf1(uint64_t a1, void *a2);
int32_t class_1463193d0__vf4(void);
void sub_142a4bbb0(struct s_142a4bbb0_0 *a1, uint32_t a2, uint128_t a3);
int16_t sub_142a4bc90(void *a1, uint16_t a2);
void sub_142a4bca0(void *a1);

#ifdef __cplusplus
}
#endif
