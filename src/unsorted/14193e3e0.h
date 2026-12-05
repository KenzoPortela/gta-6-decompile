#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193e3e0_32 s_140001550_32
#define s_14193e3e0_33 s_140003a10_33
#define s_14193e3e0_34 s_140003fc0_33

#define FD_SLOTS_class_14641ade8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14641ade8_vtbl { FD_SLOTS_class_14641ade8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ade8_vtbl) == 16, "");
#define FD_SLOTS_class_14641adf8 FD_SLOTS_class_14641ade8
struct class_14641adf8_vtbl { FD_SLOTS_class_14641adf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641adf8_vtbl) == 16, "");
#define FD_FIELDS_class_14641ade8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14641ade8 { union { struct class_14641ade8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ade8 
#ifdef __cplusplus
struct class_14641ade8 * ctor(); struct class_14641ade8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ade8) == 48, "");
#define FD_FIELDS_class_14641adf8 FD_FIELDS_class_14641ade8 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14641adf8 { union { struct class_14641adf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641adf8 
#ifdef __cplusplus
struct class_14641adf8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641adf8) == 56, "");

struct class_14641adf8;

extern const uint8_t g_14641adf8[];

void sub_14193e3e0(uint64_t a1, struct class_14641adf8 *a2);

#ifdef __cplusplus
}
#endif
