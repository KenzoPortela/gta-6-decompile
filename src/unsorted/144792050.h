#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668b1b8 \
    fn_t vf0;
struct class_14668b1b8_vtbl { FD_SLOTS_class_14668b1b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b1b8_vtbl) == 8, "");
#define FD_FIELDS_class_14668b1b8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14668b1b8 { union { struct class_14668b1b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b1b8 
#ifdef __cplusplus
int32_t sub_1448a5450(float a2, void *a3, void *a4, uint32_t a5, uint64_t a6); struct class_14668b1b8 * ctor(); struct class_14668b1b8 * ctor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b1b8) == 16, "");
struct s_144792050_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[44];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[16];
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144792050_0) == 214, "");

struct s_144792050_0;

extern const uint8_t g_1466770d0[];

uint64_t sub_144792050(struct s_144792050_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
