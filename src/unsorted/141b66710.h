#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b66710_32 s_140001440_32
#define s_141b667c0_32 s_140384c90_32
#define s_141b66840_32 s_140001440_34
#define s_141b66840_34 s_140003730_35
#define s_141b66840_35 s_140001550_33
#define s_141b66840_36 s_140004850_16

#define FD_SLOTS_class_1465ee240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465ee240_vtbl { FD_SLOTS_class_1465ee240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee240_vtbl) == 88, "");
#define FD_FIELDS_class_1465ee240 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1465ee240 { union { struct class_1465ee240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ee240 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); int8_t sub_141b667c0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee240) == 24, "");
struct s_141b66840_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[28];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66840_0) == 261, "");
struct s_141b66840_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66840_33) == 40, "");
#define s_141b667c0_33 class_146400770

struct class_1465ee240;
struct s_14004dc20_0;
struct s_141b66840_0;

int32_t sub_141b66840(struct s_141b66840_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
