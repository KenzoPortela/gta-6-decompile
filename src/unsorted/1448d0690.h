#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d0690_32 s_140001550_32
#define s_1448d0690_33 s_140003a10_33
#define s_1448d0690_34 s_140003fc0_33
#define s_1448d0700_32 s_140001550_32
#define s_1448d0700_33 s_140003a10_33
#define s_1448d0700_34 s_140003fc0_33

#define FD_SLOTS_class_146693800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146693800_vtbl { FD_SLOTS_class_146693800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693800_vtbl) == 24, "");
#define FD_FIELDS_class_146693800 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146693800 { union { struct class_146693800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693800) == 16, "");

struct class_146693800;

extern const uint8_t g_146693800[];

struct class_146693800 *sub_1448d0690(void);
void sub_1448d0700(uint64_t a1, struct class_146693800 *a2);

#ifdef __cplusplus
}
#endif
