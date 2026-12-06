#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144949810_32 s_140001550_32
#define s_144949810_33 s_140003a10_33
#define s_144949810_34 s_140003fc0_33
#define s_144949880_32 s_140001550_32
#define s_144949880_33 s_140003a10_33
#define s_144949880_34 s_140003fc0_33

#define FD_SLOTS_class_1466a2010 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a2010_vtbl { FD_SLOTS_class_1466a2010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2010_vtbl) == 32, "");
#define FD_FIELDS_class_1466a2010 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1466a2010 { union { struct class_1466a2010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2010) == 16, "");

struct class_1466a2010;

extern const uint8_t g_1466a2010[];

struct class_1466a2010 *sub_144949810(void);
void sub_144949880(uint64_t a1, struct class_1466a2010 *a2);

#ifdef __cplusplus
}
#endif
