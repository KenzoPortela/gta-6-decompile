#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9be30_32 s_140001440_32
#define s_143b9be30_33 s_140218480_32

#define FD_SLOTS_class_146530940 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146530940_vtbl { FD_SLOTS_class_146530940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530940_vtbl) == 56, "");
#define FD_FIELDS_class_146530940 \
    uint64_t f0x8_64;
struct class_146530940 { union { struct class_146530940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530940 
#ifdef __cplusplus
float vf4(struct s_143b9be30_1 *a2); struct class_146530940 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530940) == 16, "");
struct s_143b9be30_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9be30_1) == 32, "");
struct s_143b9beb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9beb0_0) == 16, "");

struct class_146530940;
struct class_14659e650;
struct s_143b9be30_1;
struct s_143b9beb0_0;

extern const uint8_t g_146530940[];
extern uint64_t g_146c1da28;

struct class_146530940 *sub_143b9bd90(void);
void sub_143b9bdc0(uint64_t a1, struct class_146530940 *a2);
int8_t class_146530940__vf1(uint64_t a1, uint32_t a2);
void *class_146530940__vf2(uint64_t a1, void *a2);
void sub_143b9beb0(struct s_143b9beb0_0 *a1);
struct class_14659e650 *class_146530940__vf6(void);

#ifdef __cplusplus
}
#endif
