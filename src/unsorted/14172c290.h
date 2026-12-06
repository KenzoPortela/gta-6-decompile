#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f7ba0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44;
struct class_1463f7ba0_vtbl { FD_SLOTS_class_1463f7ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f7ba0_vtbl) == 360, "");
#define FD_FIELDS_class_1463f7ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[12]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[8]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t _pad_0x42[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1463f7ba0 { union { struct class_1463f7ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f7ba0 
#ifdef __cplusplus
__regs_t vf15(); int32_t vf31(); int8_t vf16(); int8_t vf40(); struct class_1463f7ba0 * ctor(struct s_14001b020_1 *a2, struct s_1410f20f0_2 *a3); struct class_1463f7ba0 * deleting_dtor(uint32_t a2); uint64_t vf20(); uint64_t vf32(uint64_t a2); void * vf37(void *a2); void vf44(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f7ba0) == 72, "");

struct class_1463f7ba0;


#ifdef __cplusplus
}
#endif
