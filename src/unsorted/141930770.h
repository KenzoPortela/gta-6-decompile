#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141930770_32 s_1401e5870_33

#define FD_SLOTS_class_146319c70 \
    fn_t vf0; \
    fn_t vf1; \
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
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146319c70_vtbl { FD_SLOTS_class_146319c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319c70_vtbl) == 176, "");
#define FD_FIELDS_class_146319c70 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t f0x1e_8; \
    uint8_t _pad_0x1f[1];
struct class_146319c70 { union { struct class_146319c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319c70 
#ifdef __cplusplus
int8_t vf17(); uint64_t vf7(struct s_1419307f0_0 *a2, uint64_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319c70) == 32, "");
struct s_1419307d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419307d0_0) == 31, "");
struct s_1419307f0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419307f0_0) == 136, "");
struct s_1419307f0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[27];
            uint32_t f0x1b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419307f0_32) == 31, "");

struct class_146319c70;
struct s_1419307d0_0;
struct s_1419307f0_0;

int8_t sub_1419307d0(struct s_1419307d0_0 *a1, uint64_t a2, int16_t a3, float a4, uint8_t a5);
void *sub_1419307f0(struct s_1419307f0_0 *a1);

#ifdef __cplusplus
}
#endif
