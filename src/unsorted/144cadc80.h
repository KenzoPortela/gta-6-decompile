#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cadcc0_32 s_140001550_32
#define s_144cadcc0_33 s_140003a10_33
#define s_144cadcc0_34 s_140003fc0_33

#define FD_SLOTS_class_146720210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146720210_vtbl { FD_SLOTS_class_146720210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720210_vtbl) == 24, "");
#define FD_FIELDS_class_146720210 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_146720210 { union { struct class_146720210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720210 
#ifdef __cplusplus
struct class_146720210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720210) == 32, "");

struct class_146720210;

extern const uint8_t g_146720210[];

struct class_146720210 *sub_144cadc80(void);
void sub_144cadcb0(uint64_t a1, struct class_146720210 *a2);

#ifdef __cplusplus
}
#endif
