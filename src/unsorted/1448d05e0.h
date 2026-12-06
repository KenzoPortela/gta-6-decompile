#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d0620_32 s_140001550_32
#define s_1448d0620_33 s_140003a10_33
#define s_1448d0620_34 s_140003fc0_33

#define FD_SLOTS_class_14668e210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e210_vtbl { FD_SLOTS_class_14668e210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e210_vtbl) == 24, "");
#define FD_FIELDS_class_14668e210 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32;
struct class_14668e210 { union { struct class_14668e210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e210 
#ifdef __cplusplus
struct class_14668e210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e210) == 16, "");

struct class_14668e210;

extern const uint8_t g_14668e210[];

struct class_14668e210 *sub_1448d05e0(void);
void sub_1448d0610(uint64_t a1, struct class_14668e210 *a2);

#ifdef __cplusplus
}
#endif
