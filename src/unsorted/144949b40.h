#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144949b80_32 s_140001550_32
#define s_144949b80_33 s_140003a10_33
#define s_144949b80_34 s_140003fc0_33
#define s_144949b80_35 s_140003a10_33

#define FD_SLOTS_class_1466a1ff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a1ff0_vtbl { FD_SLOTS_class_1466a1ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ff0_vtbl) == 32, "");
#define FD_FIELDS_class_1466a1ff0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466a1ff0 { union { struct class_1466a1ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1ff0 
#ifdef __cplusplus
struct class_1466a1ff0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ff0) == 24, "");

struct class_1466a1ff0;

extern const uint8_t g_1466a1ff0[];

struct class_1466a1ff0 *sub_144949b40(void);
void sub_144949b70(uint64_t a1, struct class_1466a1ff0 *a2);

#ifdef __cplusplus
}
#endif
