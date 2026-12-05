#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144dcc0_1 s_140151410_33
#define s_14144dcc0_32 s_140d453c0_33
#define s_14144dd20_32 s_140002320_36

#define FD_SLOTS_class_1463a1520 \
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
struct class_1463a1520_vtbl { FD_SLOTS_class_1463a1520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1520_vtbl) == 88, "");
#define FD_FIELDS_class_1463a1520 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463a1520 { union { struct class_1463a1520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1520 
#ifdef __cplusplus
int8_t vf4(struct s_140151410_33 *a2); struct class_1463a1520 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1520) == 24, "");

struct class_1463a1520;
struct s_140151410_33;

int8_t sub_14144dd20(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
