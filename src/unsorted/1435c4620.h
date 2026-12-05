#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435c4620_32 s_140001550_32
#define s_1435c4620_33 s_140003a10_33
#define s_1435c4620_34 s_140003a10_33

#define FD_SLOTS_class_14646f7f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14646f7f0_vtbl { FD_SLOTS_class_14646f7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14646f7f0_vtbl) == 32, "");
#define FD_FIELDS_class_14646f7f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_14646f7f0 { union { struct class_14646f7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14646f7f0 
#ifdef __cplusplus
struct class_14646f7f0 * ctor(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14646f7f0) == 32, "");

struct class_14646f7f0;
#define s_1402ec470_0 class_146202ec0
struct class_146202ec0;

extern const uint8_t g_14646f7f0[];

void sub_1435c4620(struct s_1402ec470_0 *a1);
void class_14646f7f0__vf2(uint64_t a1, uint64_t a2, struct s_1402ec470_0 *a3);

#ifdef __cplusplus
}
#endif
