#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413cfa10_35 s_140004430_0
#define s_1413cfa10_37 s_140032520_39
#define s_1413cfa10_32 s_140001550_32
#define s_1413cfa10_33 s_140003a10_33
#define s_1413cfa10_34 s_1400313f0_36
#define s_1413cfa10_36 s_14005ab20_36

#define FD_SLOTS_class_1465164c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465164c0_vtbl { FD_SLOTS_class_1465164c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465164c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465164c0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32;
struct class_1465164c0 { union { struct class_1465164c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465164c0 
#ifdef __cplusplus
uint64_t vf2(uint64_t a2, struct class_146202ec0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465164c0) == 28, "");
#define s_1413cfa10_0 class_146202ec0

struct class_1465164c0;
#define s_1413cfa10_0 class_146202ec0
struct class_146202ec0;

uint64_t sub_1413cfa10(struct s_1413cfa10_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
