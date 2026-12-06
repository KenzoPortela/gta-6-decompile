#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a088 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671a088_vtbl { FD_SLOTS_class_14671a088 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a088_vtbl) == 16, "");
#define FD_FIELDS_class_14671a088 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[124]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[24]; \
    uint64_t f0xb8_64;  \
    uint8_t _pad_0xc0[352]; \
    uint64_t f0x220_64;  \
    uint8_t _pad_0x228[56]; \
    uint64_t f0x260_64;  \
    uint64_t f0x268_64;  \
    uint8_t _pad_0x270[208]; \
    uint64_t f0x340_64;  \
    uint8_t _pad_0x348[88];
struct class_14671a088 { union { struct class_14671a088_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a088 
#ifdef __cplusplus
struct class_14671a088 * ctor(); struct class_14671a088 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a088) == 928, "");

struct class_14671a088;

struct class_14671a088 *sub_144ca1f10(void);

#ifdef __cplusplus
}
#endif
