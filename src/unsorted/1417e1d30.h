#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417e1d30_32 s_1400fabc0_32

#define FD_SLOTS_class_146609ef0 \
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
struct class_146609ef0_vtbl { FD_SLOTS_class_146609ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609ef0_vtbl) == 88, "");
#define FD_FIELDS_class_146609ef0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[8];
struct class_146609ef0 { union { struct class_146609ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609ef0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609ef0) == 32, "");
struct s_1417e1e50_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e1e50_0) == 488, "");

struct class_146609ef0;
struct s_14004dc20_0;
struct s_1417e1e50_0;

int32_t sub_1417e1e50(struct s_1417e1e50_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
