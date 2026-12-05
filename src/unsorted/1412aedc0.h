#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412aedc0_0 s_1402bc1e0_32
#define s_1412aee80_32 s_1402bc1e0_32
#define s_1412aeed0_32 s_1402bc1e0_32
#define s_1412aef40_33 s_14041fc70_0
#define s_1412aef10_0 s_140e76630_0
#define s_1412aedc0_33 s_14110be40_32
#define s_1412aef40_32 s_140057970_32

struct s_1412aef40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aef40_0) == 104, "");
#define s_1412aee80_0 class_14663e220
#define s_1412aeed0_1 class_14663e220
#define s_1412aedc0_32 class_146732990

struct class_146731200;
struct s_1402bc1e0_32;
#define s_1412aee80_0 class_14663e220
struct class_14663e220;
#define s_1412aeed0_1 class_14663e220
struct class_14663e220;
struct s_140e76630_0;
struct s_1412aef40_0;

void sub_1412aedc0(struct s_1412aedc0_0 *a1, uint32_t a2);
uint64_t sub_1412aee80(struct s_1412aee80_0 *a1, void *a2);
struct s_1412aef10_0 *sub_1412aef10(struct s_1412aef10_0 *a1, uint64_t a2);
void sub_1412aef40(struct s_1412aef40_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
