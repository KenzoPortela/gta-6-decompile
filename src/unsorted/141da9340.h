#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141da9f80_32 s_1400016d0_33
#define s_141da9340_0 s_1400b3550_1
#define s_141da9f80_0 s_1400b3550_1
#define s_141da9340_1 s_140694d10_1
#define s_141da9f80_1 s_140694d10_1
#define s_141da9340_32 s_14000bb80_34
#define s_141da9340_33 s_140001830_35
#define s_141da9340_34 s_140001440_32
#define s_141da9340_35 s_1400095a0_32
#define s_141da9340_36 s_14003d350_38
#define s_141da9340_37 s_1400dd220_37
#define s_141da9340_38 s_1400095a0_32
#define s_141da9340_39 s_14003d350_38

struct s_141da9f80_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da9f80_34) == 2288, "");
#define s_141da9f80_33 class_1462e6510

struct s_1400b3550_1;
struct s_140694d10_1;
struct s_1400b3550_1;
struct s_140694d10_1;

void sub_141da9340(struct s_141da9340_0 *a1, struct s_141da9340_1 *a2);
void sub_141da9f80(struct s_141da9f80_0 *a1, struct s_141da9f80_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
