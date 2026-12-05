#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465430a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465430a0_vtbl { FD_SLOTS_class_1465430a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465430a0_vtbl) == 72, "");
#define FD_FIELDS_class_1465430a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465430a0 { union { struct class_1465430a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465430a0 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465430a0) == 16, "");
struct s_14142c9f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[136];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[1];
            uint32_t f0xc5_32;
            uint8_t _pad_0xc9[19];
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[8];
            uint64_t f0xe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c9f0_0) == 240, "");
#define s_14142c870_32 class_146628a10
#define s_14142c920_32 class_146628a10

struct class_1465430a0;
struct class_1466a5bc0;
struct s_14142c9f0_0;

struct s_14142c9f0_0 *sub_14142c9f0(struct s_14142c9f0_0 *a1);

#ifdef __cplusplus
}
#endif
