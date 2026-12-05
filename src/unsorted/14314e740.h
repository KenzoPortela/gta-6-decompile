#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314e740_33 s_140120140_32

#define FD_SLOTS_class_14671a520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a520_vtbl { FD_SLOTS_class_14671a520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a520_vtbl) == 40, "");
#define FD_FIELDS_class_14671a520 \
    uint8_t _pad_0x8[8]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671a520 { union { struct class_14671a520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a520 
#ifdef __cplusplus
int8_t vf2(); struct class_14671a520 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a520) == 24, "");
struct s_14314e740_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[332];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314e740_32) == 344, "");

struct class_14671a520;


#ifdef __cplusplus
}
#endif
