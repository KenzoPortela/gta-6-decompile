#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e1f60_32 s_1401b0df0_33

#define FD_SLOTS_class_146616ef0 \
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
struct class_146616ef0_vtbl { FD_SLOTS_class_146616ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146616ef0_vtbl) == 88, "");
#define FD_FIELDS_class_146616ef0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t f0x17_8; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t f0x1f_8; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146616ef0 { union { struct class_146616ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146616ef0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146616ef0) == 40, "");

struct class_146616ef0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
