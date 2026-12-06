#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465314b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465314b0_vtbl { FD_SLOTS_class_1465314b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465314b0_vtbl) == 56, "");
#define FD_FIELDS_class_1465314b0
struct class_1465314b0 { union { struct class_1465314b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465314b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465314b0) == 8, "");
struct s_143b9ba90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ba90_0) == 24, "");

struct class_146530a00;
struct class_14659e650;
struct s_143b9ba90_0;

extern const uint8_t g_1465314b0[];

int8_t class_146530a00__vf1(uint64_t a1, uint32_t a2);
void *class_146530a00__vf2(uint64_t a1, void *a2);
uint64_t sub_143b9ba90(struct s_143b9ba90_0 *a1);
int8_t class_1465314b0__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1465314b0__vf6(void);

#ifdef __cplusplus
}
#endif
