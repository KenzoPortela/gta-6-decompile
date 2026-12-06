#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144adf740_32 s_140001550_32
#define s_144adf740_33 s_140003a10_33
#define s_144adf740_34 s_140003fc0_33
#define s_144adf740_35 s_140003a10_33
#define s_144adf740_36 s_140003a10_33
#define s_144adf740_37 s_140003a10_33
#define s_144adf740_38 s_140003a10_33
#define s_144adfa00_32 s_140108a20_32
#define s_144adfaf0_32 s_140001440_32
#define s_144adfc00_32 s_140001440_32
#define s_144adfc60_1 s_140001440_32
#define s_144adfd40_1 s_144adfd40_0

#define FD_SLOTS_class_1466d27e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1466d27e0_vtbl { FD_SLOTS_class_1466d27e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d27e0_vtbl) == 136, "");
#define FD_SLOTS_class_1466d2990 FD_SLOTS_class_1466d27e0
struct class_1466d2990_vtbl { FD_SLOTS_class_1466d2990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2990_vtbl) == 136, "");
#define FD_FIELDS_class_1466d27e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_1466d27e0 { union { struct class_1466d27e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d27e0 
#ifdef __cplusplus
__regs_t vf15(struct s_140001440_32 *a2); struct class_1466d27e0 * ctor(); uint64_t vf13(uint32_t a2); uint64_t vf3(); uint64_t vf8(uint32_t a2); void sub_144adfd40(struct class_1466d27e0 *a2); void vf2(); void vf5(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d27e0) == 44, "");
#define FD_FIELDS_class_1466d2990 FD_FIELDS_class_1466d27e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1466d2990 { union { struct class_1466d2990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2990 
#ifdef __cplusplus
struct class_1466d2990 * deleting_dtor(uint32_t a2); struct class_1466d2990 * vf1(); uint64_t vf10(); uint64_t vf6(); uint64_t vf9(); void dtor(); void vf11(); void vf12(uint32_t a2); void vf2(); void vf3(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2990) == 64, "");
struct s_144adfd40_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adfd40_0) == 44, "");

struct class_14659e650;
struct class_1466d27e0;
struct class_1466d2990;
struct s_140001440_32;

extern const uint8_t g_1466d27e0[];
extern const uint8_t g_1466d2990[];
extern uint64_t g_146dd0890;
extern uint32_t g_14a943bf8;

struct class_1466d2990 *sub_144adf6d0(void);
void sub_144adf710(uint64_t a1, struct class_1466d2990 *a2);
struct class_14659e650 *class_1466d2990__vf16(void);
int32_t sub_144adfe00(void);

#ifdef __cplusplus
}
#endif
