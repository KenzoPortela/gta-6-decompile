#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420de9b0_32 s_140001440_32
#define s_1420de9b0_37 s_140051d40_34

#define FD_SLOTS_class_14661e370 \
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
struct class_14661e370_vtbl { FD_SLOTS_class_14661e370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661e370_vtbl) == 88, "");
#define FD_FIELDS_class_14661e370 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14661e370 { union { struct class_14661e370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661e370 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661e370) == 24, "");
struct s_1420de9b0_35 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420de9b0_35) == 4280, "");
struct s_1420de9b0_36 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2712];
    uint64_t f0xf80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420de9b0_36) == 3976, "");
#define s_1420de9b0_33 class_1462e6510
#define s_1420de9b0_34 class_1463e5de0

struct class_14661e370;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
