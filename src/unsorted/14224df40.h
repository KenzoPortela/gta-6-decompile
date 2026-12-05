#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224df90_33 s_14052f920_1
#define s_14224df90_32 s_140006c10_32
#define s_14224df90_34 s_140003a10_33

struct s_14224df90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224df90_1) == 32, "");

struct s_14224df90_1;

extern uint32_t g_14684b878;

int8_t class_146199e10__vf0(uint64_t a1, void *a2);
void *class_146199e10__vf1(uint64_t a1, void *a2);
int32_t class_146199e10__vf14(uint64_t a1, struct s_14224df90_1 *a2, void *a3);
int8_t class_1461981c0__vf0(uint64_t a1, void *a2);
void *class_1461981c0__vf1(uint64_t a1, void *a2);
void sub_14224e0e0(void *a1);
void sub_14224e0f0(void *a1);

#ifdef __cplusplus
}
#endif
