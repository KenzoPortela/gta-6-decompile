#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650a510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14650a510_vtbl { FD_SLOTS_class_14650a510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a510_vtbl) == 72, "");
#define FD_FIELDS_class_14650a510 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint64_t f0x24_64; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[16]; \
    uint32_t f0x44_32;
struct class_14650a510 { union { struct class_14650a510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a510 
#ifdef __cplusplus
int32_t vf4(uint64_t a2, struct s_1437a1ed0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a510) == 72, "");

struct class_14650a510;

extern const uint8_t g_14650a510[];

void sub_1437a1e80(uint64_t a1, struct class_14650a510 *a2);

#ifdef __cplusplus
}
#endif
