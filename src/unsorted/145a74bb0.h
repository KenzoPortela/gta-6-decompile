#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a74c90_0 s_140787a70_0
#define s_145a74e20_32 s_140a20370_32
#define s_145a74d80_32 s_14574b130_1
#define s_145a74d80_1 s_140007b80_0
#define s_145a74e20_1 s_140007b80_0

struct s_145a74d80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a74d80_0) == 56, "");
struct s_145a74e20_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a74e20_0) == 56, "");

struct class_1466246c0;
struct s_140787a70_0;
struct s_145a74d80_0;
struct s_140007b80_0;
struct s_145a74e20_0;
struct s_140007b80_0;

void sub_145a74bb0(uint64_t a1);
void sub_145a74c00(struct s_145a74c90_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void sub_145a74c90(struct s_145a74c90_0 *a1, struct class_1466246c0 *a2);
void sub_145a74cf0(void *a1, uint32_t a2, uint64_t a3);
void sub_145a74d80(struct s_145a74d80_0 *a1, struct s_145a74d80_1 *a2);
void sub_145a74e20(struct s_145a74e20_0 *a1, struct s_145a74e20_1 *a2);

#ifdef __cplusplus
}
#endif
