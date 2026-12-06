#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a68cb0_0 s_140539020_0
#define s_145a68cb0_32 s_140001140_32
#define s_141cfc4a0_0 s_1400095e0_32

struct s_145a68f30_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a68f30_1) == 40, "");
struct s_145a68fb0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a68fb0_1) == 40, "");
#define s_145a68f30_0 class_1465b4a10
#define s_145a68fb0_0 class_1465b4a10

struct s_1400095e0_32;
struct s_140539020_0;
#define s_145a68f30_0 class_1465b4a10
struct class_1465b4a10;
struct s_145a68f30_1;
#define s_145a68fb0_0 class_1465b4a10
struct class_1465b4a10;
struct s_145a68fb0_1;

void sub_145a68b20(void);
void sub_145a68b50(void);
void sub_145a68b80(void);
void sub_145a68ca0(struct s_141cfc4a0_0 *a1);
void sub_145a68cb0(struct s_145a68cb0_0 *a1);
void *sub_145a68f00(void *a1, void *a2);
void *sub_145a68f10(void *a1, void *a2);
void *sub_145a68f20(void *a1, void *a2);
void sub_145a68f30(struct s_145a68f30_0 *a1, struct s_145a68f30_1 *a2);
void sub_145a68fb0(struct s_145a68fb0_0 *a1, struct s_145a68fb0_1 *a2);

#ifdef __cplusplus
}
#endif
