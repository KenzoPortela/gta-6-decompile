#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443f71a0_33 s_1401f16c0_32
#define s_1443f71a0_32 s_140001440_32
#define s_1443f71a0_34 s_1402772f0_35
#define s_1443f71a0_35 s_140003340_40
#define s_1443f71a0_36 s_140003340_40

#define FD_SLOTS_class_146619750 \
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
struct class_146619750_vtbl { FD_SLOTS_class_146619750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146619750_vtbl) == 88, "");
#define FD_FIELDS_class_146619750 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t _pad_0x1c[4];
struct class_146619750 { union { struct class_146619750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146619750 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146619750) == 32, "");

struct class_146619750;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
