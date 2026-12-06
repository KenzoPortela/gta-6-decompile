#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144488a40_32 s_1403a9fa0_1

#define FD_SLOTS_class_146623120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_146623120_vtbl { FD_SLOTS_class_146623120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623120_vtbl) == 24, "");
#define FD_FIELDS_class_146623120 \
    uint8_t _pad_0x8[4]; \
    uint16_t f0xc_16; \
    uint16_t f0xe_16; \
    uint64_t f0x10_64;
struct class_146623120 { union { struct class_146623120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623120 
#ifdef __cplusplus
int16_t vf0(uint16_t a2); int16_t vf1(uint16_t a2); struct class_146623120 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623120) == 24, "");

struct class_146623120;


#ifdef __cplusplus
}
#endif
