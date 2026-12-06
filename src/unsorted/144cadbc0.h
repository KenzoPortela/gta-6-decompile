#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cadc00_32 s_140001550_32
#define s_144cadc00_33 s_140003a10_33
#define s_144cadc00_34 s_140003fc0_33

#define FD_SLOTS_class_146720230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146720230_vtbl { FD_SLOTS_class_146720230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720230_vtbl) == 24, "");
#define FD_FIELDS_class_146720230 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146720230 { union { struct class_146720230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720230 
#ifdef __cplusplus
struct class_146720230 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720230) == 24, "");

struct class_146720230;

extern const uint8_t g_146720230[];

struct class_146720230 *sub_144cadbc0(void);
void sub_144cadbf0(uint64_t a1, struct class_146720230 *a2);

#ifdef __cplusplus
}
#endif
