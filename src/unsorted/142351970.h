#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423519e0_1 s_140003730_35

struct s_142351ac0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142351ac0_1) == 44, "");
#define s_142351ac0_0 class_1461a9480

struct class_1461bc9d0;
struct s_140003730_35;
#define s_142351ac0_0 class_1461a9480
struct class_1461a9480;
struct s_142351ac0_1;

extern uint32_t g_146862348;
extern uint8_t g_14686a718[];

int8_t class_1461bc9d0__vf1(uint64_t a1, void *a2);
void *class_1461bc9d0__vf2(uint64_t a1, void *a2);
int32_t sub_1423519d0(void);
void *class_1461bc9d0__vf30(uint64_t a1, void *a2);
uint64_t class_1461b30b0__vf31(uint64_t a1, uint32_t a2);
void sub_142351ac0(struct s_142351ac0_0 *a1, struct s_142351ac0_1 *a2);
int8_t sub_142351b20(int32_t a1);
int8_t sub_142351b50(uint32_t a1);
void sub_142351b70(void *a1);

#ifdef __cplusplus
}
#endif
