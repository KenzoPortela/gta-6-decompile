#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141830ff0_0 s_14025f720_0

#define FD_SLOTS_class_14619a720 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_14619a720_vtbl { FD_SLOTS_class_14619a720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a720_vtbl) == 184, "");
#define FD_FIELDS_class_14619a720 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t _pad_0x16[2]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_14619a720 { union { struct class_14619a720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619a720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a720) == 40, "");

struct class_14619acd0;
struct s_14025f720_0;

extern uint32_t g_14684be90;
extern uint32_t g_14684c2d8;
extern uint32_t g_1474556c0;

int8_t class_14619acd0__vf0(uint64_t a1, void *a2);
void *class_14619acd0__vf1(uint64_t a1, void *a2);
int32_t sub_14224b0e0(void);
uint64_t sub_14224b0f0(uint64_t a1, struct s_141830ff0_0 *a2, uint64_t a3, uint8_t a4);
void *class_14619a720__vf1(uint64_t a1, void *a2);
void sub_14224b140(void *a1);
void sub_14224b150(void *a1);
int8_t class_14619a720__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
