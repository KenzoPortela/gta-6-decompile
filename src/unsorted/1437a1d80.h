#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650a560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14650a560_vtbl { FD_SLOTS_class_14650a560 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a560_vtbl) == 72, "");
#define FD_FIELDS_class_14650a560 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint64_t f0x24_64; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[24];
struct class_14650a560 { union { struct class_14650a560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a560 
#ifdef __cplusplus
int32_t vf4(uint64_t a2, struct s_1437a1e10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a560) == 72, "");

struct class_14650a560;

extern const uint8_t g_14650a560[];

struct class_14650a560 *sub_1437a1d80(void);
void sub_1437a1dc0(uint64_t a1, struct class_14650a560 *a2);

#ifdef __cplusplus
}
#endif
