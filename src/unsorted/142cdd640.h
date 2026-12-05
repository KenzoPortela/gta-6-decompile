#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cdd640_34 s_1400016d0_33
#define s_142cdd640_32 s_142ccba00_32
#define s_142cdd640_33 s_140001440_34
#define s_142cdd640_37 s_1400065c0_32
#define s_142cddcc0_32 s_140001440_32
#define s_142cddcc0_34 s_140066da0_32
#define s_142cddcc0_35 s_14003ac90_32

struct s_142cdd640_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdd640_1) == 273, "");
struct s_142cdd640_38 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdd640_38) == 184, "");
struct s_142cdd640_39 {
    uint8_t _pad_0x0[5576];
    uint8_t f0x15c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdd640_39) == 5577, "");
struct s_142cddcc0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[176];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cddcc0_0) == 344, "");
#define s_142cdd640_35 class_146628a10
#define s_142cdd640_36 class_146628a10
#define s_142cddcc0_33 class_146628a10

struct class_14634e8c0;
struct s_142cdd640_1;
struct s_142cddcc0_0;

void *sub_142cddcc0(struct s_142cddcc0_0 *a1);

#ifdef __cplusplus
}
#endif
