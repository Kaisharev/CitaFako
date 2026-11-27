# FakiReader

FakiReader je arhiva citata iz serija. Projekat je prvobitno zamišljen za seriju _Dva smo svijeta različita_ (2SSR), a kasnije proširen na serije uopšte.

Planirana aplikacija sastoji se od CLI alata za obradu videa i transkripciju, backend API-ja i korisničkog interfejsa. CLI iz videa izdvaja audio, koji Whisper V3 pretvara u tekst. Transkript se zatim priprema za smeštanje u vektorsku bazu; izbor baze još nije određen.

Read-me je veliki Work in Progress i biće editovan sa vremenom.

## Sadržaj

- [Funkcionalnosti](#funkcionalnosti)
- [Instalacija](#instalacija)
- [Korišćenje](#korišćenje)
- [Konfiguracija](#konfiguracija)
- [Testiranje](#testiranje)
- [Doprinos](#doprinos)
- [Licenca](#licenca)

## Funkcionalnosti

- Obrada videa kroz CLI i izdvajanje audio-zapisa.
- Transkripcija audio-zapisa u tekst pomoću Whisper V3.
- Priprema transkripata za vektorsku bazu (izbor baze je u toku).
- Backend API i korisnički interfejs za arhivu citata.
- Podrška za citate iz različitih serija, počevši od 2SSR.

## Instalacija

Tehnološki preduslovi i komande za instalaciju još nisu definisani.

```bash
# Kloniraj repozitorijum
git clone <URL_REPOZITORIJUMA>
cd FakiReader

# <KOMANDA_ZA_INSTALACIJU>
```

## Korišćenje

```bash
# <KOMANDA_ZA_POKRETANJE>
```

Primer:

```text
video-snimak -> izdvajanje audija -> Whisper V3 transkript -> vektorska baza
```

## Konfiguracija

Promenljive okruženja i podešavanja biće dokumentovani po definisanju implementacije i izbora vektorske baze. Trenutno nisu određeni.

## Testiranje

```bash
# <KOMANDA_ZA_TESTOVE>
```

## Doprinos

Predlozi i doprinosi su dobrodošli. Otvorite issue ili pošaljite pull request.

## Licenca

Licenca još nije određena.
