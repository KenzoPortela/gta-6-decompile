#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14518ae60_0 s_1402bcf00_0

struct s_14518ae60_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[18];
    uint16_t f0x62_16;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14518ae60_2) == 102, "");
#define s_14518ae60_32 class_14663d2d0

struct class_146635500;
struct class_1466357b0;
#define s_140de8da0_1 class_14663d2d0
struct class_14663d2d0;
#define s_145159650_0 class_14663d2d0
struct class_14663d2d0;
struct s_1402bcf00_0;
struct s_14518ae60_2;
#define s_14518b080_1 class_146568df0
struct class_146568df0;

void sub_14518ae40(struct s_140de8da0_1 *a1, struct s_14518ae60_2 *a2);
void sub_14518ae60(struct s_14518ae60_0 *a1, struct s_140de8da0_1 *a2, struct s_14518ae60_2 *a3);
int8_t class_1466357b0__vf52(struct class_1466357b0 *self);
void sub_14518b010(struct s_145159650_0 *a1, void *a2);
void class_146635500__vf57(struct class_146635500 *self, struct s_14518b080_1 *a2);

#ifdef __cplusplus
}
#endif
