#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ca1a0_32 s_140164480_33

#define FD_SLOTS_class_1465d7750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d7750_vtbl { FD_SLOTS_class_1465d7750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7750_vtbl) == 72, "");
#define FD_FIELDS_class_1465d7750
struct class_1465d7750 { union { struct class_1465d7750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d7750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7750) == 8, "");
struct s_1442ca1a0_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ca1a0_1) == 152, "");

struct class_14659e650;
struct class_1465d7750;
struct s_1442ca1a0_1;

extern const uint8_t g_1465d7750[];
extern uint64_t g_146ccc7b8;
extern uint32_t g_149aa3a1c;
extern uint64_t g_149aa3a20;

void *class_1465d77a0__vf1(uint64_t a1, void *a2, struct s_1442ca1a0_1 *a3);
int8_t class_1465d77a0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d77a0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d77a0__vf8(void);
void sub_1442ca1a0(void *a1, struct s_1442ca1a0_1 *a2, uint8_t a3);
void sub_1442ca200(uint64_t a1, struct class_1465d7750 *a2);
void *class_1465d7750__vf1(uint64_t a1, void *a2, struct s_1442ca1a0_1 *a3);

#ifdef __cplusplus
}
#endif
