#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1ef0_vtbl { FD_SLOTS_class_1466a1ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ef0_vtbl) == 48, "");
#define FD_SLOTS_class_1466a1f20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1f20_vtbl { FD_SLOTS_class_1466a1f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1f20_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1466a1ef0 { union { struct class_1466a1ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1ef0 
#ifdef __cplusplus
struct class_1466a1ef0 * vf2(); struct class_1466a1f20 * vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ef0) == 24, "");
#define FD_FIELDS_class_1466a1f20 \
    union { uint64_t f0x8_64; struct class_1466a1ef0 *f0x8_p; }; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1466a1f20 { union { struct class_1466a1f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1f20 
#ifdef __cplusplus
struct class_1466a1f20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1f20) == 40, "");

struct class_1466a1ef0;
struct class_1466a1f20;

extern const uint8_t g_1466a1f20[];


#ifdef __cplusplus
}
#endif
