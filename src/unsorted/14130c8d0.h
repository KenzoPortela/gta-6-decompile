#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130c980_0 s_140327dc0_0
#define s_14130c8d0_32 s_1400fabc0_32
#define s_14130c8d0_33 s_1403d1c40_34
#define s_14130c8d0_34 s_140567160_44

#define FD_SLOTS_class_14661fa50 \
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
struct class_14661fa50_vtbl { FD_SLOTS_class_14661fa50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661fa50_vtbl) == 88, "");
#define FD_FIELDS_class_14661fa50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14661fa50 { union { struct class_14661fa50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661fa50 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661fa50) == 32, "");

struct class_14661fa50;
struct s_14004dc20_0;
struct s_140327dc0_0;

int8_t sub_14130c980(struct s_14130c980_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
