#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e3320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3320_vtbl { FD_SLOTS_class_1463e3320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3320_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3320 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[22]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e3320 { union { struct class_1463e3320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3320 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e3320 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3320) == 40, "");

struct class_1463e3320;

struct class_1463e3320 *sub_1432d09f0(void);

#ifdef __cplusplus
}
#endif
