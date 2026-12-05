#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133cb30_32 s_14000a690_32

#define FD_SLOTS_class_1466071f0 \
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
struct class_1466071f0_vtbl { FD_SLOTS_class_1466071f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466071f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466071f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1466071f0 { union { struct class_1466071f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466071f0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466071f0) == 40, "");
struct s_14133cb30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint32_t f0x2a_32;
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133cb30_33) == 60, "");

struct class_1466071f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
