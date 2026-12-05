#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e5260_32 s_140001440_32
#define s_1420e5260_33 s_1402772f0_35
#define s_1420e5260_34 s_1413d1890_33
#define s_1420e5260_36 s_140330020_36

#define FD_SLOTS_class_1466104f0 \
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
struct class_1466104f0_vtbl { FD_SLOTS_class_1466104f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466104f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466104f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1466104f0 { union { struct class_1466104f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466104f0 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466104f0) == 32, "");
struct s_1420e5260_35 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e5260_35) == 1168, "");

struct class_1466104f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
