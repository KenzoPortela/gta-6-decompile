#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412feb30_0 s_1400fabc0_32
#define s_1412feb30_32 s_140007210_32
#define s_1412feba0_1 s_1400016d0_33

#define FD_SLOTS_class_14660a0d0 \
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
struct class_14660a0d0_vtbl { FD_SLOTS_class_14660a0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660a0d0_vtbl) == 88, "");
#define FD_FIELDS_class_14660a0d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14660a0d0 { union { struct class_14660a0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660a0d0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660a0d0) == 24, "");

struct class_14660a0d0;
struct s_14004dc20_0;
struct s_1400fabc0_32;
struct s_1400016d0_33;

int32_t sub_1412feb30(struct s_1412feb30_0 *a1, struct s_1412feba0_1 *a2);

#ifdef __cplusplus
}
#endif
