#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145874140_0 s_14283a930_33
#define s_145874260_0 s_143128020_0
#define s_145874140_33 s_1400dd220_37
#define s_145874140_34 s_140040120_33
#define s_145874210_0 s_140420370_51
#define s_143128020_0 s_140001440_32

struct s_145874140_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145874140_32) == 16, "");

struct s_14283a930_33;
struct s_140420370_51;
struct s_140001440_32;

void sub_145874140(struct s_145874140_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6);
void sub_145874210(struct s_145874210_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6);
void sub_145874260(struct s_145874260_0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
