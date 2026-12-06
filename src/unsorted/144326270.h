#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c5390 \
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
struct class_1465c5390_vtbl { FD_SLOTS_class_1465c5390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5390_vtbl) == 88, "");
#define FD_FIELDS_class_1465c5390 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
            uint64_t f0x18_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1465c5390 { union { struct class_1465c5390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5390 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465c5390 * ctor(); struct class_1465c5390 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5390) == 32, "");

struct class_1465c5390;

struct class_1465c5390 *sub_144326270(void);

#ifdef __cplusplus
}
#endif
