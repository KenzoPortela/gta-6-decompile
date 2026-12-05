#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141daad20_0 s_140052c00_37
#define s_141daad20_32 s_140072420_39
#define s_141daad20_33 s_14041bc50_35
#define s_141daad20_34 s_140072420_39
#define s_141daaee0_0 s_1411cf890_32
#define s_141daaee0_32 s_140014c20_0

#define FD_SLOTS_class_146325b90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146325b90_vtbl { FD_SLOTS_class_146325b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325b90_vtbl) == 24, "");
#define FD_FIELDS_class_146325b90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            union { uint64_t f0x10_64; struct class_146325b90 *f0x10_p; }; \
            uint8_t _pad_0x18[24]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_146325b90 { union { struct class_146325b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325b90 
#ifdef __cplusplus
int32_t sub_142b1c5d0(); struct class_146325b90 * ctor(); struct class_146325b90 * deleting_dtor(uint32_t a2); void sub_141daad20(int32_t a2); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325b90) == 72, "");

struct class_146325b90;
struct s_1411cf890_32;

void sub_141daaee0(struct s_141daaee0_0 *a1);

#ifdef __cplusplus
}
#endif
