#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d7110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d7110_vtbl { FD_SLOTS_class_1465d7110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7110_vtbl) == 72, "");
#define FD_FIELDS_class_1465d7110
struct class_1465d7110 { union { struct class_1465d7110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d7110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7110) == 8, "");

struct class_1465d7110;

extern const uint8_t g_1465d7110[];
extern uint32_t g_149aa3a4c;
extern uint64_t g_149aa3a50;
extern uint32_t g_149aa3a5c;
extern uint64_t g_149aa3a60;

void *class_1465d7160__vf1(uint64_t a1, void *a2, uint64_t a3);
int8_t class_1465d7160__vf5(uint64_t a1, uint32_t a2);
void *class_1465d7160__vf6(uint64_t a1, void *a2);
void sub_1442cd430(void *a1, uint64_t a2);
void sub_1442cd4a0(uint64_t a1, struct class_1465d7110 *a2);
void *class_1465d7110__vf1(uint64_t a1, void *a2, uint64_t a3);
int8_t class_1465d7110__vf5(uint64_t a1, uint32_t a2);
void *class_1465d7110__vf6(uint64_t a1, void *a2);
void sub_1442cd500(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
