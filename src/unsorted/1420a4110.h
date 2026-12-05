#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a4110_32 s_140001550_32
#define s_1420a4110_33 s_140003a10_33
#define s_1420a4110_34 s_14006b090_34
#define s_1420a4110_35 s_140001440_34

#define FD_SLOTS_class_146560930 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146560930_vtbl { FD_SLOTS_class_146560930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560930_vtbl) == 24, "");
#define FD_FIELDS_class_146560930 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16;
struct class_146560930 { union { struct class_146560930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560930 
#ifdef __cplusplus
struct class_146560930 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560930) == 20, "");

struct class_146560930;


#ifdef __cplusplus
}
#endif
