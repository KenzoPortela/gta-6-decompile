#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a4bc00_0 s_143c42f40_0
#define s_145a4b850_0 s_14004cb50_0
#define s_145a4b8c0_0 s_140003fc0_0
#define s_145a4b9e0_0 s_14004cb50_0
#define s_145a4bb40_0 s_1400095e0_32
#define s_145a4bb40_32 s_140001830_35
#define s_143c438c0_0 s_14023e6f0_37

struct s_145a4b960_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4b960_0) == 16, "");
#define s_145a4b800_0 class_1466fe7f0

struct class_1466fe7f0;
struct class_14671af50;
struct s_14023e6f0_37;
struct s_14004cb50_0;
struct s_140003fc0_0;
struct s_145a4b960_0;
struct s_14004cb50_0;
struct s_1400095e0_32;
struct s_143c42f40_0;

void sub_145a4b800(struct class_1466fe7f0 *a1);
void sub_145a4b850(struct s_145a4b850_0 *a1, struct class_14671af50 *a2);
void *sub_145a4b8c0(struct s_145a4b8c0_0 *a1, void *a2);
void sub_145a4b960(struct s_145a4b960_0 *a1);
void sub_145a4b9e0(struct s_145a4b9e0_0 *a1, struct class_14671af50 *a2);
void *sub_145a4bb40(struct s_145a4bb40_0 *a1, void *a2);
struct s_143c438c0_0 *sub_145a4bc00(struct s_145a4bc00_0 *a1, struct s_143c438c0_0 *a2);

#ifdef __cplusplus
}
#endif
