#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144596410_33 s_1400720b0_37
#define s_144596410_34 s_14000b810_32

#define FD_SLOTS_class_146638ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146638ef0_vtbl { FD_SLOTS_class_146638ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638ef0_vtbl) == 80, "");
#define FD_FIELDS_class_146638ef0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint16_t f0x10_16;
struct class_146638ef0 { union { struct class_146638ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638ef0 
#ifdef __cplusplus
void vf1(struct class_14663d2d0 *a2); void vf8(struct s_1407d6e00_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638ef0) == 18, "");
struct s_144596410_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596410_0) == 956, "");
struct s_144596410_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596410_32) == 209, "");

struct s_144596410_0;

extern const uint8_t g_146638ef0[];

void sub_144596410(struct s_144596410_0 *a1);

#ifdef __cplusplus
}
#endif
