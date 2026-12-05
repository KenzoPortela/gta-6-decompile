#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efde00_0 s_14003ba20_0
#define s_144efe160_0 s_144efde00_0
#define s_144efde00_32 s_140001550_32
#define s_144efde00_33 s_140003a10_33
#define s_144efde00_34 s_140003fc0_33
#define s_144efe190_1 s_140a1c600_0
#define s_144efef30_1 s_144efe190_1
#define s_144effce0_1 s_144efe190_1
#define s_144efef30_0 s_144efe190_0
#define s_144effce0_0 s_144efe190_0

struct s_144efe190_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[2];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efe190_0) == 172, "");

struct s_14003ba20_0;
struct s_14003ba20_0;
struct s_144efe190_0;
struct s_140a1c600_0;
struct s_144efe190_0;
struct s_140a1c600_0;
struct s_144efe190_0;
struct s_140a1c600_0;

void sub_144efde00(struct s_144efde00_0 *a1, void *a2, struct s_144efe190_1 *a3);
void sub_144efe120(struct s_144efe160_0 *a1, struct s_144efe190_1 *a2, void *a3);
void sub_144efe160(struct s_144efe160_0 *a1, struct s_144efe190_1 *a2, void *a3);
void sub_144efe190(struct s_144efe190_0 *a1, struct s_144efe190_1 *a2, void *a3);
void sub_144efef30(struct s_144efef30_0 *a1, struct s_144efef30_1 *a2, void *a3);
void sub_144effce0(struct s_144effce0_0 *a1, struct s_144effce0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
