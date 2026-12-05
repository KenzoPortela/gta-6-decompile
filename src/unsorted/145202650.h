#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145202650_33 s_140abace0_1
#define s_145202de0_0 s_142b0a780_0
#define s_145202650_34 s_1400065c0_32
#define s_145202c80_2 s_140089a50_32
#define s_145202c80_32 s_140089a50_32
#define s_142b0a780_0 s_140a9d040_1

struct s_145202650_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[10];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145202650_32) == 30, "");
#define s_145202de0_1 class_146324a90

#define s_144ea88f0_0 class_146324a90
struct class_146324a90;
struct s_140089a50_32;
struct s_140a9d040_1;
#define s_145202de0_1 class_146324a90
struct class_146324a90;

int32_t sub_145202650(struct s_144ea88f0_0 *a1, struct s_144ea88f0_0 *a2, uint64_t a3);
int8_t sub_145202c80(void *a1, void *a2, struct s_145202c80_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
struct s_145202de0_0 *sub_145202de0(struct s_145202de0_0 *a1, struct s_145202de0_1 *a2);

#ifdef __cplusplus
}
#endif
