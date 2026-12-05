#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/142571370.h"
#define s_145a29a40_0 s_140344660_32
#define s_145a29cf0_32 s_140070be0_0

#define FD_SLOTS_class_1465262c0 FD_SLOTS_class_1461fd3b0
struct class_1465262c0_vtbl { FD_SLOTS_class_1465262c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465262c0 FD_FIELDS_class_1461fd3b0
struct class_1465262c0 { union { struct class_1465262c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465262c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262c0) == 56, "");
struct s_145a29cf0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a29cf0_0) == 16, "");
struct s_145a29d40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a29d40_0) == 48, "");
#define s_145a29960_0 class_1465262a8

struct class_1461fd2a8;
struct class_1461fd3b0;
struct class_1465262a8;
struct s_14554d5e0_0;
struct s_140344660_32;
struct s_145a29cf0_0;
struct s_145a29d40_0;

extern const uint8_t g_1461fd3b0[];
extern const uint8_t g_1465262c0[];

void sub_145a29960(struct class_1465262a8 *a1);
void class_1465262a8__vf1(void);
void sub_145a29a40(struct s_145a29a40_0 *a1, uint32_t a2);
void class_1461fd3b0__vf1(void);
void sub_145a29b30(void *a1, uint32_t a2);
struct class_1461fd2a8 *sub_145a29b70(uint32_t a1);
struct s_14554d5e0_0 *sub_145a29bb0(struct s_14554d5e0_0 *a1, uint32_t a2);
struct s_145a29cf0_0 *sub_145a29cf0(struct s_145a29cf0_0 *a1, uint32_t a2);
struct s_145a29d40_0 *sub_145a29d40(struct s_145a29d40_0 *a1);

#ifdef __cplusplus
}
#endif
