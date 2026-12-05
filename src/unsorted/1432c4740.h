#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432c4760_32 s_140ed14d0_32
#define s_1432c48e0_0 s_140003fc0_0

#define FD_SLOTS_class_1463ea1c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463ea1c0_vtbl { FD_SLOTS_class_1463ea1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea1c0_vtbl) == 32, "");
#define FD_FIELDS_class_1463ea1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint32_t f0x21_32; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint8_t f0x24_8; \
        }; \
    };
struct class_1463ea1c0 { union { struct class_1463ea1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea1c0 
#ifdef __cplusplus
struct class_1463ea1c0 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea1c0) == 48, "");
struct s_1432c4760_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c4760_33) == 64, "");

struct class_1463e5540;
struct class_1463ea180;
struct class_1463ea1c0;
struct class_14659e650;
struct s_140003fc0_0;

extern const uint8_t g_1463ea1c0[];
extern uint64_t g_146b03540;

struct class_14659e650 *class_1463e5540__vf8(void);
void sub_1432c4760(uint32_t a1);
void sub_1432c48e0(struct s_1432c48e0_0 *a1);

#ifdef __cplusplus
}
#endif
