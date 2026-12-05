#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dd070_32 s_140001440_32
#define s_1420dd070_33 s_1401ff050_33

#define FD_SLOTS_class_1466206b0 \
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
struct class_1466206b0_vtbl { FD_SLOTS_class_1466206b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466206b0_vtbl) == 88, "");
#define FD_FIELDS_class_1466206b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1466206b0 { union { struct class_1466206b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466206b0 
#ifdef __cplusplus
struct class_1466206b0 * ctor(); uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466206b0) == 64, "");
struct s_1420dd070_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd070_34) == 24, "");
struct s_1420dd070_35 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd070_35) == 876, "");

struct class_1466206b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
