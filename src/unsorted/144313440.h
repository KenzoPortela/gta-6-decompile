#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c5fd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c5fd0_vtbl { FD_SLOTS_class_1465c5fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5fd0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c5fd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1465c5fd0 { union { struct class_1465c5fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5fd0 
#ifdef __cplusplus
struct class_1465c5fd0 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5fd0) == 24, "");

struct class_1465c5fd0;

extern const uint8_t g_1465c5fd0[];

struct class_1465c5fd0 *sub_144313440(void);
void sub_144313470(uint64_t a1, struct class_1465c5fd0 *a2);

#ifdef __cplusplus
}
#endif
