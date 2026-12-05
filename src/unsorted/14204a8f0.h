#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204a8f0_32 s_1400016d0_33
#define s_14204a8f0_33 s_1400016d0_33
#define s_14204a8f0_35 s_140001440_32
#define s_14204a8f0_36 s_14003eee0_32
#define s_14204a8f0_38 s_140082570_33
#define s_14204a8f0_39 s_140231120_60

#define FD_SLOTS_class_146355ea0 \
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
struct class_146355ea0_vtbl { FD_SLOTS_class_146355ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146355ea0_vtbl) == 88, "");
#define FD_FIELDS_class_146355ea0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_146355ea0 { union { struct class_146355ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146355ea0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146355ea0) == 32, "");
struct s_14204a8f0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204a8f0_34) == 2288, "");
struct s_14204a8f0_37 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
    uint8_t _pad_0x8b0[56];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[8];
    uint64_t f0x8f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204a8f0_37) == 2304, "");

struct class_146355ea0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
