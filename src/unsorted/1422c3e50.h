#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422c3f40_0 s_140b8a5d0_36
#define s_1422c3f80_32 s_140008a30_3

struct s_1422c3ec0_0 {
    uint8_t _pad_0x0[380];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422c3ec0_0) == 400, "");

struct class_1461a87a0;
struct s_1422c3ec0_0;
struct s_140b8a5d0_36;

extern uint32_t g_1468531e0;

void *class_1461a87a0__vf4(uint64_t a1, void *a2);
int32_t sub_1422c3eb0(void);
void *sub_1422c3ec0(struct s_1422c3ec0_0 *a1, void *a2);
void *sub_1422c3f40(struct s_1422c3f40_0 *a1, void *a2);
void sub_1422c4230(void *a1);

#ifdef __cplusplus
}
#endif
