#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d2920_32 s_140001550_32
#define s_1448d2920_33 s_140003a10_33
#define s_1448d2920_34 s_140003fc0_33

#define FD_SLOTS_class_14668da70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668da70_vtbl { FD_SLOTS_class_14668da70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668da70_vtbl) == 32, "");
#define FD_FIELDS_class_14668da70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[20]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_14668da70 { union { struct class_14668da70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668da70 
#ifdef __cplusplus
struct class_14668da70 * ctor(); struct class_14668da70 * deleting_dtor(uint32_t a2); struct class_14670d660 * vf3(); void sub_144c9bde0(struct class_1463cd830 *a2, struct class_14666b770 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668da70) == 72, "");

struct class_14668da70;

extern const uint8_t g_14668da70[];

struct class_14668da70 *sub_1448d28e0(void);
void sub_1448d2910(uint64_t a1, struct class_14668da70 *a2);

#ifdef __cplusplus
}
#endif
