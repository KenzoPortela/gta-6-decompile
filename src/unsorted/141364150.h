#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141364150_32 s_140001440_32
#define s_141364200_0 s_1413641a0_0
#define s_1413642d0_32 s_140001440_32
#define s_1413642d0_34 s_140f06460_52
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_1413641a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6056];
    uint64_t f0x17b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413641a0_0) == 6080, "");
struct s_1413641a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413641a0_32) == 228, "");
struct s_1413642d0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[120];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413642d0_33) == 7992, "");

struct class_1466a5770;
struct s_1413641a0_0;
struct s_1413641a0_0;
struct s_140051d40_34;

void sub_1413641a0(struct s_1413641a0_0 *a1, struct class_1466a5770 *a2);
void sub_141364200(struct s_141364200_0 *a1);
void sub_1413642d0(struct s_144ecff10_0 *a1);

#ifdef __cplusplus
}
#endif
