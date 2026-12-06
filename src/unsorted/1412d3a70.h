#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d3d00_0 s_1412d3cd0_0

#define FD_SLOTS_class_14659d3e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14659d3e0_vtbl { FD_SLOTS_class_14659d3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d3e0_vtbl) == 64, "");
#define FD_FIELDS_class_14659d3e0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32;
struct class_14659d3e0 { union { struct class_14659d3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d3e0 
#ifdef __cplusplus
struct class_14659d3e0 * ctor(); struct class_14659d3e0 * vf0(uint32_t a2); void ctor_2(); void vf3(struct s_1412d3a70_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d3e0) == 36, "");
struct s_1412d3a70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3a70_1) == 42, "");
struct s_1412d3a70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3a70_32) == 16, "");
struct s_1412d3a70_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3a70_33) == 16, "");
struct s_1412d3cd0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3cd0_0) == 34, "");
struct s_1412d3d20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3d20_0) == 34, "");
struct s_1412d3d20_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint64_t f0x4c_64;
            uint8_t _pad_0x54[20];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3d20_1) == 114, "");
#define s_1412d3a70_34 class_146628a10

struct class_14659d3e0;
struct class_14659e650;
struct s_1412d3a70_1;
struct s_1412d3cd0_0;
struct s_1412d3cd0_0;
struct s_1412d3d20_0;
struct s_1412d3d20_1;

extern uint64_t g_146c72ef8;
extern uint64_t g_146c72f50;
extern uint64_t g_14999b1f8;

struct class_14659e650 *class_14655c390__vf1(void);
uint64_t sub_1412d3cc0(struct s_1412d3d20_0 *a1, struct s_1412d3d20_1 *a2);
struct s_1412d3cd0_0 *sub_1412d3cd0(struct s_1412d3cd0_0 *a1);
void sub_1412d3d00(struct s_1412d3d00_0 *a1);
uint64_t sub_1412d3d20(struct s_1412d3d20_0 *a1, struct s_1412d3d20_1 *a2);

#ifdef __cplusplus
}
#endif
