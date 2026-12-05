#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d69630_32 s_1400095e0_32
#define s_141d69630_33 s_140061300_0

#define FD_SLOTS_class_14650ee40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14650ee40_vtbl { FD_SLOTS_class_14650ee40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee40_vtbl) == 16, "");
#define FD_FIELDS_class_14650ee40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14650ee40 { union { struct class_14650ee40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ee40 
#ifdef __cplusplus
struct class_14650ee40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee40) == 32, "");

extern const uint8_t g_14650ee40[];

void sub_141d69630(void *a1);

#ifdef __cplusplus
}
#endif
