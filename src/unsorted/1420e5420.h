#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e5420_32 s_140001440_32

#define FD_SLOTS_class_146610070 \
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
struct class_146610070_vtbl { FD_SLOTS_class_146610070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610070_vtbl) == 88, "");
#define FD_FIELDS_class_146610070 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_146610070 { union { struct class_146610070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610070 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610070) == 24, "");
struct s_1420e5420_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e5420_33) == 5048, "");
struct s_1420e5420_34 {
    uint8_t _pad_0x0[9968];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
    uint8_t _pad_0x2761[255];
    union { uint32_t f0x2860_32; float f0x2860_f32; };
    uint8_t _pad_0x2864[12];
    union { uint32_t f0x2870_32; float f0x2870_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e5420_34) == 10356, "");

struct class_146610070;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
