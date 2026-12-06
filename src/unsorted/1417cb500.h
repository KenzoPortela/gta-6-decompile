#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417cb500_32 s_140001440_32
#define s_1417cb500_33 s_140007210_32

#define FD_SLOTS_class_14633f190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f190_vtbl { FD_SLOTS_class_14633f190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f190_vtbl) == 40, "");
#define FD_FIELDS_class_14633f190 \
    uint8_t _pad_0x8[56];
struct class_14633f190 { union { struct class_14633f190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f190 
#ifdef __cplusplus
struct class_14633f190 * ctor(); uint64_t vf3(struct s_1417cb500_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f190) == 64, "");
struct s_1417cb500_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cb500_1) == 16, "");

struct class_14633f190;
struct s_1417cb500_1;


#ifdef __cplusplus
}
#endif
