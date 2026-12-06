#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449475f0_32 s_140001550_32
#define s_1449475f0_33 s_140003a10_33
#define s_1449475f0_34 s_140003fc0_33
#define s_144947660_32 s_140001550_32
#define s_144947660_33 s_140003a10_33
#define s_144947660_34 s_140003fc0_33

#define FD_SLOTS_class_1466a2250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2250_vtbl { FD_SLOTS_class_1466a2250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2250_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2250 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466a2250 { union { struct class_1466a2250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2250 
#ifdef __cplusplus
struct class_14669dd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2250) == 24, "");

struct class_1466a2250;

extern const uint8_t g_1466a2250[];

struct class_1466a2250 *sub_1449475f0(void);
void sub_144947660(uint64_t a1, struct class_1466a2250 *a2);

#ifdef __cplusplus
}
#endif
