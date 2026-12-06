#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2bb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2bb0_vtbl { FD_SLOTS_class_1463e2bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2bb0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[44]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[34]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_1463e2bb0 { union { struct class_1463e2bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2bb0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2bb0 * ctor(); struct class_1463e2bb0 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2bb0) == 96, "");

struct class_1463e2bb0;

struct class_1463e2bb0 *sub_1432d61d0(void);

#ifdef __cplusplus
}
#endif
