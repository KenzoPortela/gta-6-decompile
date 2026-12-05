#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7b6e0_32 s_140001440_32

#define FD_SLOTS_class_14660d010 \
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
struct class_14660d010_vtbl { FD_SLOTS_class_14660d010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660d010_vtbl) == 88, "");
#define FD_FIELDS_class_14660d010 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14660d010 { union { struct class_14660d010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660d010 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660d010) == 24, "");

struct class_14660d010;
struct s_14004dc20_0;
struct s_144ffa120_0;

int8_t sub_141b7b750(struct s_144ffa120_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
