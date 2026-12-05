#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419860d0_0 s_1400ebd90_0
#define s_1419860d0_33 s_1400ebd90_33
#define s_141986360_32 s_141053010_0
#define s_1419863e0_32 s_141053010_0
#define s_1419860d0_2 s_1412c4d70_33
#define s_1419863e0_1 s_140343e30_32

#define FD_SLOTS_class_14667cc00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall;
struct class_14667cc00_vtbl { FD_SLOTS_class_14667cc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667cc00_vtbl) == 104, "");
#define FD_FIELDS_class_14667cc00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14667cc00 { union { struct class_14667cc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667cc00 
#ifdef __cplusplus
struct class_14667cc00 * ctor(struct s_140032130_34 *a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667cc00) == 64, "");
struct s_1419860d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[268];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419860d0_32) == 296, "");
#define s_141986360_0 class_14667bf90
#define s_1419863e0_0 class_14667bf90

struct class_14667bf90;
struct s_1400ebd90_0;
struct s_1412c4d70_33;
struct s_140343e30_32;

extern const uint8_t g_14667cb90[];

void sub_1419860d0(struct s_1419860d0_0 *a1, void *a2, struct s_1419860d0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
