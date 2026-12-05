#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a56a0_0 s_140a584c0_0
#define s_1413a56a0_32 s_140040480_0
#define s_1413a56a0_33 s_1401432d0_34
#define s_1413a59a0_2 s_1413a56a0_34
#define s_1413a56a0_35 s_140108a20_32
#define s_1413a56a0_36 s_140596da0_50
#define s_1413a59a0_0 s_140150bd0_32

#define FD_SLOTS_class_14669b930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14669b930_vtbl { FD_SLOTS_class_14669b930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b930_vtbl) == 24, "");
#define FD_FIELDS_class_14669b930 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8;
struct class_14669b930 { union { struct class_14669b930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b930 
#ifdef __cplusplus
int32_t vf2(struct s_1413a5c70_1 *a2, uint32_t a3); uint64_t vf0(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669b930) == 34, "");
struct s_1413a56a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[1];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a56a0_1) == 77, "");
struct s_1413a56a0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint8_t _pad_0x108[60];
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a56a0_34) == 336, "");

struct s_140a584c0_0;
struct s_1413a56a0_1;
struct s_140150bd0_32;
struct s_1413a56a0_34;

int32_t sub_1413a56a0(struct s_1413a56a0_0 *a1, struct s_1413a56a0_1 *a2, uint32_t a3, void *a4);
uint128_t sub_1413a5960(void *a1, void *a2, void *a3);
uint128_t sub_1413a5990(void *a1, void *a2, void *a3);
struct s_1413a59a0_0 *sub_1413a59a0(struct s_1413a59a0_0 *a1, void *a2, struct s_1413a59a0_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
