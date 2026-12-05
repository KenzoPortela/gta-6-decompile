#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661f510 \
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
struct class_14661f510_vtbl { FD_SLOTS_class_14661f510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661f510_vtbl) == 88, "");
#define FD_FIELDS_class_14661f510 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14661f510 { union { struct class_14661f510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661f510 
#ifdef __cplusplus
int8_t vf4(); struct class_14661f510 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661f510) == 32, "");

struct class_14661f510;

extern const uint8_t g_14661f510[];

void sub_1443e9480(uint64_t a1, struct class_14661f510 *a2);

#ifdef __cplusplus
}
#endif
