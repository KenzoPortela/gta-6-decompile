#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d46f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465d46f0_vtbl { FD_SLOTS_class_1465d46f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d46f0_vtbl) == 48, "");
#define FD_FIELDS_class_1465d46f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465d46f0 { union { struct class_1465d46f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d46f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d46f0) == 24, "");

struct class_1465d46f0;

extern const uint8_t g_1465d46f0[];

struct class_1465d46f0 *sub_144306a40(void);
void sub_144306a70(uint64_t a1, struct class_1465d46f0 *a2);

#ifdef __cplusplus
}
#endif
