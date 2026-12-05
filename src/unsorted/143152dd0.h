#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143152dd0_1 s_140242850_1

#define FD_SLOTS_class_14671dd50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671dd50_vtbl { FD_SLOTS_class_14671dd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dd50_vtbl) == 40, "");
#define FD_FIELDS_class_14671dd50 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671dd50 { union { struct class_14671dd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dd50 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dd50) == 24, "");
struct s_143152dd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1292];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143152dd0_32) == 1304, "");

struct class_14671dd50;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif
