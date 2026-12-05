#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418747f0_32 s_140037f30_1
#define s_1418747f0_33 s_140037f30_1
#define s_1418748b0_33 s_140057970_32

#define FD_SLOTS_class_1461bd0c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461bd0c0_vtbl { FD_SLOTS_class_1461bd0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd0c0_vtbl) == 48, "");
#define FD_FIELDS_class_1461bd0c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1461bd0c0 { union { struct class_1461bd0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd0c0 
#ifdef __cplusplus
uint64_t vf3(uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); uint64_t vf5(uint64_t a2, struct s_140063cc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd0c0) == 24, "");
struct s_1418748b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418748b0_32) == 18, "");

struct class_1461bd0c0;

extern uint64_t g_1474fa5c0;

uint64_t sub_1418748a0(uint32_t a1);
uint64_t sub_1418748b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
