#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413babd0_32 s_14003d350_38
#define s_1413babd0_33 s_1400019e0_34
#define s_1413babd0_34 s_14003d350_38
#define s_1413babd0_35 s_1400019e0_34

#define FD_SLOTS_class_1463a9328 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_1463a9328_vtbl { FD_SLOTS_class_1463a9328 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a9328_vtbl) == 16, "");
#define FD_FIELDS_class_1463a9328 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[2]; \
    uint16_t f0x22_16;
struct class_1463a9328 { union { struct class_1463a9328_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a9328 
#ifdef __cplusplus
struct class_1463a9328 * deleting_dtor(uint32_t a2); void vf0(struct s_1413babd0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a9328) == 36, "");
struct s_1413babd0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413babd0_1) == 169, "");

struct class_1463a9328;
struct s_1413babd0_1;

uint64_t sub_1413badc0(uint32_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
