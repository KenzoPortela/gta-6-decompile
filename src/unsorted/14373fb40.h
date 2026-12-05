#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14373fb40_32 s_140001440_32
#define s_14373fb40_33 s_1404b6af0_0
#define s_14373fb40_34 s_1400262f0_0
#define s_14373fb40_35 s_14004cb50_0
#define s_14373fb40_36 s_1400262f0_0
#define s_14373fb40_37 s_14003d350_38

#define FD_SLOTS_class_1465edb20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465edb20_vtbl { FD_SLOTS_class_1465edb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465edb20_vtbl) == 88, "");
#define FD_FIELDS_class_1465edb20 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465edb20 { union { struct class_1465edb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465edb20 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465edb20) == 24, "");

struct class_1465edb20;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
