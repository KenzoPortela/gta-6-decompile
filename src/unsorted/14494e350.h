#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1b30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1b30_vtbl { FD_SLOTS_class_1466a1b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1b30_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1b30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
            uint8_t _pad1_0x15[3]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466a1b30 { union { struct class_1466a1b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1b30 
#ifdef __cplusplus
struct class_1466a1b30 * vf2(); struct class_1466a1b60 * vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1b30) == 32, "");

struct class_1466a1b30;

extern const uint8_t g_1466a1b30[];

void sub_14494e350(uint64_t a1, struct class_1466a1b30 *a2);

#ifdef __cplusplus
}
#endif
