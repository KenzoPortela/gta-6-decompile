#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437420b0_1 s_14000b830_32
#define s_1437420b0_32 s_140001440_32
#define s_1437420b0_34 s_140006000_32

#define FD_SLOTS_class_1465ef980 \
    fn_t vf0_deleting_dtor; \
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
struct class_1465ef980_vtbl { FD_SLOTS_class_1465ef980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef980_vtbl) == 88, "");
#define FD_FIELDS_class_1465ef980 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[7]; \
    uint8_t f0x27_8; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32;
struct class_1465ef980 { union { struct class_1465ef980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ef980 
#ifdef __cplusplus
int32_t vf4(struct s_14000b830_32 *a2); struct class_1465ef980 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef980) == 48, "");
struct s_1437420b0_33 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437420b0_33) == 184, "");

struct class_1465ef980;
struct s_14000b830_32;


#ifdef __cplusplus
}
#endif
