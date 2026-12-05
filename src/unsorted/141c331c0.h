#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ec440 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463ec440_vtbl { FD_SLOTS_class_1463ec440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec440_vtbl) == 96, "");
#define FD_FIELDS_class_1463ec440 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1463ec440 { union { struct class_1463ec440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec440 
#ifdef __cplusplus
struct class_1463ec440 * ctor(struct s_14332c980_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec440) == 36, "");
#define s_141c331c0_32 class_146628a10

void sub_141c331c0(void *a1);

#ifdef __cplusplus
}
#endif
