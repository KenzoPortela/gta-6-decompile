#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14267eb50_0 s_14267eaf0_32

struct s_14267eaf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14267eaf0_32) == 20, "");
struct s_14267eb50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14267eb50_32) == 21, "");
#define s_14267ea60_0 class_1462084f8
#define s_14267ecb0_0 class_1462084f8
#define s_14267ecb0_1 class_1462084f8
#define s_14267ebf0_32 class_146628a10
#define s_14267ecd0_32 class_146628a10
#define s_14267ed90_32 class_146628a10
#define s_14267ee60_32 class_146628a10

struct class_1462084f8;
struct class_146208500;
#define s_14198c9e0_0 class_1462084f8
struct class_1462084f8;
struct s_14267eaf0_32;

int32_t sub_14267ea90(void *a1, uint32_t a2);
int8_t sub_14267ead0(struct s_14198c9e0_0 *a1, uint32_t a2);
int8_t sub_14267eaf0(uint64_t a1, uint32_t a2);
void sub_14267eb50(struct s_14267eb50_0 *a1, uint32_t a2);
int32_t class_146208500__vf1(void);

#ifdef __cplusplus
}
#endif
