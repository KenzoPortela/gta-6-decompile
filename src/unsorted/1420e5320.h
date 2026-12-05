#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e5320_32 s_140001440_32
#define s_1420e5320_33 s_1402772f0_35
#define s_1420e5320_34 s_1405aa280_36
#define s_1420e5320_35 s_1405aa280_36
#define s_1420e5320_37 s_14141b260_40

#define FD_SLOTS_class_146610490 \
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
struct class_146610490_vtbl { FD_SLOTS_class_146610490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610490_vtbl) == 88, "");
#define FD_FIELDS_class_146610490 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_146610490 { union { struct class_146610490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610490 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610490) == 32, "");
struct s_1420e5320_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[948];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e5320_36) == 1168, "");

struct class_146610490;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
