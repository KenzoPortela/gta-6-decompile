#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464f6770 \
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
struct class_1464f6770_vtbl { FD_SLOTS_class_1464f6770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f6770_vtbl) == 88, "");
#define FD_FIELDS_class_1464f6770 \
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
    uint8_t f0x30_8; \
    uint8_t f0x31_8; \
    uint8_t _pad_0x32[6];
struct class_1464f6770 { union { struct class_1464f6770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f6770 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1464f6770 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f6770) == 56, "");
struct s_142047e70_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142047e70_32) == 40, "");
struct s_142047e70_33 {
    uint8_t _pad_0x0[1028];
    uint32_t f0x404_32;
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint32_t f0x418_32;
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142047e70_33) == 1056, "");

struct class_1464f6770;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
