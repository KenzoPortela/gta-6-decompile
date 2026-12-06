#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d2a40_32 s_140001550_32
#define s_1448d2a40_33 s_140003a10_33
#define s_1448d2a40_34 s_140003fc0_33
#define s_1448d2a40_35 s_140003a10_33

#define FD_SLOTS_class_146693680 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146693680_vtbl { FD_SLOTS_class_146693680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693680_vtbl) == 32, "");
#define FD_FIELDS_class_146693680 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146693680 { union { struct class_146693680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693680 
#ifdef __cplusplus
struct class_146693680 * ctor(); struct class_146693680 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693680) == 56, "");

struct class_146693680;

extern const uint8_t g_146693680[];

struct class_146693680 *sub_1448d2a00(void);
void sub_1448d2a30(uint64_t a1, struct class_146693680 *a2);

#ifdef __cplusplus
}
#endif
