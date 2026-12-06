#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655b970 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655b970_vtbl { FD_SLOTS_class_14655b970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b970_vtbl) == 16, "");
#define FD_FIELDS_class_14655b970 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[212];
struct class_14655b970 { union { struct class_14655b970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655b970 
#ifdef __cplusplus
struct class_14655b970 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655b970) == 224, "");

struct class_14655b970;

extern uint8_t g_146c57ebc[];
extern uint8_t g_146c57ec4[];
extern uint8_t g_146c57ecc[];
extern uint8_t g_146c57ed4[];
extern uint8_t g_146c57edc[];
extern uint8_t g_146c57ee4[];
extern uint8_t g_146c57ee8[];
extern uint8_t g_146c57ef0[];
extern uint8_t g_146c57ef4[];
extern uint8_t g_146c57efc[];
extern uint8_t g_146c57f04[];
extern uint8_t g_1498d5420[];

uint64_t sub_143e3d160(uint64_t a1, uint32_t a2);
struct class_14655b970 *sub_143e3d1e0(void);
void sub_143e3d210(uint64_t a1, struct class_14655b970 *a2);
uint64_t sub_143e3d220(uint64_t a1, uint32_t a2);
uint64_t sub_143e3d250(uint64_t a1, uint32_t a2);
uint64_t sub_143e3d280(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
