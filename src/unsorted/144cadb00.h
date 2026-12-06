#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cadb40_32 s_140001550_32
#define s_144cadb40_33 s_140003a10_33
#define s_144cadb40_34 s_140003fc0_33

#define FD_SLOTS_class_146720250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146720250_vtbl { FD_SLOTS_class_146720250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720250_vtbl) == 24, "");
#define FD_FIELDS_class_146720250 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146720250 { union { struct class_146720250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720250 
#ifdef __cplusplus
struct class_146720250 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720250) == 32, "");

struct class_146720250;

extern const uint8_t g_146720250[];

struct class_146720250 *sub_144cadb00(void);
void sub_144cadb30(uint64_t a1, struct class_146720250 *a2);

#ifdef __cplusplus
}
#endif
