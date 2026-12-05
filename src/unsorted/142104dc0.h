#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142104dc0_33 s_1401774e0_33

#define FD_SLOTS_class_146642480 \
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
struct class_146642480_vtbl { FD_SLOTS_class_146642480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146642480_vtbl) == 88, "");
#define FD_FIELDS_class_146642480 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146642480 { union { struct class_146642480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146642480 
#ifdef __cplusplus
int8_t vf4(); struct class_146642480 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146642480) == 24, "");
struct s_142104dc0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142104dc0_32) == 128, "");

struct class_146642480;


#ifdef __cplusplus
}
#endif
