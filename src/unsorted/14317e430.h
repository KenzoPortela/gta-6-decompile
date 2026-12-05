#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14317e430_1 s_1400016d0_33
#define s_14317ebb0_0 s_1400016d0_33
#define s_14317ef80_1 s_1400016d0_33
#define s_14317e430_34 s_14002fc40_0
#define s_14317ebb0_34 s_140034e90_1
#define s_14317ebb0_35 s_140034e90_1
#define s_14317ef80_36 s_140034e90_1
#define s_14317ef80_0 s_14317e430_32
#define s_14317ea90_1 s_140001440_32
#define s_14317ea90_32 s_1400aee10_36
#define s_14317ead0_33 s_14117da70_32
#define s_14317ebb0_32 s_140026960_0
#define s_14317ebb0_33 s_14001a900_38
#define s_14317ebb0_36 s_1402e0eb0_32
#define s_14317ebb0_38 s_1400189b0_35
#define s_14317ef80_32 s_1409e7c70_34
#define s_14317ef80_33 s_1400f1480_32
#define s_14317ef80_34 s_140082570_33
#define s_14317f230_33 s_140005030_32
#define s_14317f440_0 s_140003340_34

#define FD_SLOTS_class_1463d3560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d3560_vtbl { FD_SLOTS_class_1463d3560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3560_vtbl) == 40, "");
#define FD_SLOTS_class_1463d3590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d3590_vtbl { FD_SLOTS_class_1463d3590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3590_vtbl) == 40, "");
#define FD_FIELDS_class_1463d3560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_1463d3560 { union { struct class_1463d3560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3560 
#ifdef __cplusplus
struct class_1463d3560 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3560) == 24, "");
#define FD_FIELDS_class_1463d3590 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463d3590 { union { struct class_1463d3590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3590 
#ifdef __cplusplus
struct class_1463d3590 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3590) == 24, "");
struct s_14317e430_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317e430_32) == 42, "");
struct s_14317e430_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1];
            uint16_t f0x19_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317e430_33) == 27, "");
struct s_14317e430_36 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317e430_36) == 4288, "");
struct s_14317ead0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317ead0_32) == 56, "");
struct s_14317ebb0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317ebb0_37) == 32, "");
struct s_14317f230_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f230_32) == 18, "");
#define s_14317e430_35 class_14651f080
#define s_14317e430_37 class_146628a10
#define s_14317ef80_35 class_1466cb1e0

struct class_1463cf3a0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_14317e430_32;
struct s_1400016d0_33;
struct s_140003340_34;

extern uint64_t g_148008628;

void sub_14317ead0(uint32_t a1, uint16_t a2, struct s_14317f440_0 *a3, void *a4);
int32_t sub_14317ebb0(struct s_14317ebb0_0 *a1, void *a2);
void sub_14317ef80(struct s_14317ef80_0 *a1, struct s_14317ef80_1 *a2);
int32_t sub_14317f230(uint32_t a1, uint32_t a2);
uint64_t sub_14317f2c0(uint32_t a1, uint32_t a2);
uint64_t sub_14317f380(int32_t a1);
void sub_14317f410(uint32_t a1);
int8_t sub_14317f440(struct s_14317f440_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
