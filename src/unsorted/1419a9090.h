#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a9090_32 s_140001440_32
#define s_1419a9090_33 s_140001440_32
#define s_1419a9090_34 s_140f8ebc0_32
#define s_1419a91c0_0 s_1419a9090_34
#define s_1419a91c0_32 s_14000bb80_33

#define FD_SLOTS_class_14660d730 \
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
struct class_14660d730_vtbl { FD_SLOTS_class_14660d730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660d730_vtbl) == 88, "");
#define FD_FIELDS_class_14660d730 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t _pad_0x1f[1];
struct class_14660d730 { union { struct class_14660d730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660d730 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660d730) == 32, "");

struct class_14660d730;
struct s_14004dc20_0;
struct s_140f8ebc0_32;

int32_t sub_1419a91c0(struct s_1419a91c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
