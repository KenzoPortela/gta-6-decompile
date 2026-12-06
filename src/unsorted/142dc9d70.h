#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc9d80_33 s_1400016d0_33
#define s_142dc9d80_34 s_140006c10_32
#define s_142dc9f50_1 s_140001440_32
#define s_142dc9f50_32 s_140001550_32
#define s_142dc9f50_33 s_140001440_32
#define s_142dc9f50_34 s_140003a10_33
#define s_142dc9f50_35 s_140003fc0_33
#define s_142dc9f50_36 s_1400019e0_34
#define s_142dc9f50_37 s_140001440_34
#define s_140c9e160_0 s_140674c70_0

struct s_142dc9d80_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc9d80_0) == 56, "");
struct s_142dc9f50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc9f50_0) == 24, "");
#define s_142dc9d80_1 class_14626b050
#define s_142dc9f10_1 class_14626b050
#define s_142dc9d80_32 class_1463b81e0
#define s_142dca0c0_32 class_146628a10

struct s_140674c70_0;
struct s_1412306f0_0;
struct s_142dc9d80_0;
#define s_142dc9d80_1 class_14626b050
struct class_14626b050;
#define s_142dc9f10_1 class_14626b050
struct class_14626b050;
struct s_142dc9f50_0;
struct s_140001440_32;

uint64_t sub_142dc9d70(void *a1, uint32_t a2);
int32_t sub_142dc9d80(struct s_142dc9d80_0 *a1, struct s_142dc9d80_1 *a2);
void sub_142dc9f10(struct s_140c9e160_0 *a1, struct s_142dc9f10_1 *a2);
uint64_t sub_142dc9f50(struct s_142dc9f50_0 *a1, struct s_142dc9f50_1 *a2);
struct s_1412306f0_0 *class_146378900__vf0_off1(struct s_1412306f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
