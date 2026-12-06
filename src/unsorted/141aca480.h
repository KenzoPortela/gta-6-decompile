#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aca480_33 s_1403e33b0_0
#define s_141aca480_1 s_1411886e0_1
#define s_141aca480_32 s_140001440_32
#define s_141aca600_3 s_141aca480_32
#define s_141aca600_1 s_140096f50_193

#define FD_SLOTS_class_1464eea50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1464eea50_vtbl { FD_SLOTS_class_1464eea50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eea50_vtbl) == 104, "");
#define FD_FIELDS_class_1464eea50 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[16]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1464eea50 { union { struct class_1464eea50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eea50 
#ifdef __cplusplus
int32_t sub_141aca600(struct s_140096f50_193 *a2, struct s_14004dc20_0 *a3, struct s_140001440_32 *a4); int32_t vf6(struct s_1411886e0_1 *a2); struct class_1464eea50 * deleting_dtor(uint32_t a2); uint64_t vf10(struct s_1411886e0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eea50) == 48, "");
#define s_141aca600_0 class_1464eea50

struct class_1464eea50;
struct s_14004dc20_0;
struct s_1411886e0_1;
struct s_140096f50_193;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif
