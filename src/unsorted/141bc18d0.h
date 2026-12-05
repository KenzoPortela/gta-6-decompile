#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc18d0_0 s_1404e0f50_0

#define FD_SLOTS_class_1465b59c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465b59c0_vtbl { FD_SLOTS_class_1465b59c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b59c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465b59c0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4100]; \
    uint32_t f0x1020_32; \
    uint32_t f0x1024_32; \
    uint8_t f0x1028_8;
struct class_1465b59c0 { union { struct class_1465b59c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b59c0 
#ifdef __cplusplus
void sub_1441d6070(struct s_140007b80_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b59c0) == 4137, "");
#define s_141bc18d0_1 class_1465b59c0

struct class_1465b59c0;
struct s_1404e0f50_0;

int32_t sub_141bc18d0(struct s_141bc18d0_0 *a1, struct class_1465b59c0 *a2);

#ifdef __cplusplus
}
#endif
